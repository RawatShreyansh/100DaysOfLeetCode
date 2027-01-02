#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}

int init = [] {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 1;
}();

class Solution {
public:
    bool helper(int& mid, int& h, vector<int>& piles){
        int totalEatingTime = 0;
        
        for(const int& bananas : piles){
            totalEatingTime += bananas / mid;

            if(bananas % mid != 0){
                ++totalEatingTime;
            }
        }

        return totalEatingTime <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = *max_element(begin(piles), end(piles));

        while(low < high){
            int mid = low + (high - low) / 2;
            if(helper(mid, h, piles)){
                high = mid;
            }else{
                low = mid+1;
            }
        }

        return low;
    }
};