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
    string trafficSignal(int t) {
          if(30<t&&t<=90){
            return "Red";
        }
        else if(t==30){
            return "Orange";
        }
        else if(t==0){
            return "Green";
        }
        return "Invalid";
    }
};