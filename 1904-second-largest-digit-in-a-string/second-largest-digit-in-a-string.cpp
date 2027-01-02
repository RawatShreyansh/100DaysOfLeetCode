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
    int secondHighest(string s) {
        vector<int> digits(10,-1);
        for(const char& ch: s){
            if(isdigit(ch)){
                digits[ch - '0']++;
            }
        }        

        int counter = 0;
        for(int i = 9; i >= 0; --i){
            if(digits[i] > -1){
                if(counter > 0){
                    return i;
                }
                ++counter;
            }
        }

        return -1;
    }
};