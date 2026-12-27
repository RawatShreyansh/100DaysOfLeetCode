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
    string trafficSignal(int timer) {
        return (timer == 0) ? "Green" : (timer == 30) ? "Orange" : (timer > 30 && timer <= 90) ? "Red" : "Invalid";
    }
};