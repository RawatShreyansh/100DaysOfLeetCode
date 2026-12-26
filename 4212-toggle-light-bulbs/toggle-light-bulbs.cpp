#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
int init = []{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 1;
}();
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for(const int& i: bulbs){
            mp[i]++;
        }

        for(const auto& i : mp){
            if((i.second & 1) == 1){
                ans.push_back(i.first);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};