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