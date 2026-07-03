#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin >> n;
    map<int, vector<int>> group;
    for(int i = 1; i <= n; ++i){
        int a;
        cin >> a;
        group[a - i].push_back(a);
    }

    int total_weight = 0;

    for(auto& pair : group){
        auto& weight = pair.second;

        int m = weight.size();
        if(m < 2) continue;

        sort(weight.begin(), weight.end(), greater<int>());

        vector<int> dp(m + 1, 0);
        for(int i = 2; i <= m; ++i){
            int current = weight[i - 1] + weight[i - 2];
            dp[i] = max(dp[i - 1], dp[i - 2] + current);
        }
        total_weight += dp[m];
    }
    cout << total_weight << "\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}