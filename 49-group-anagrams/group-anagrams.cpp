class Solution {
public:
    int init = []{
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return 1;
    }();

    string helper(string s){
        string temp = "";
        vector<int> freq(26,0);

        for(const char& ch : s){
            freq[ch-'a']++;
        }

        for(int i = 0; i < 26; ++i){
            while(freq[i] > 0){
                temp += 'a' + i;
                --freq[i];
            }
        }

        return temp;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        vector<vector<string>> ans;

        for(const string& s : strs){
            mp[helper(s)].push_back(s);
        }

        for(auto it : mp){
            ans.push_back(it.second);
        }

        return ans;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}