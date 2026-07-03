#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(auto& ele : a) cin >> ele;
    vector<int> b(n);
    for(auto& ele : b) cin >> ele;
    vector<bool> completion(n, false);
    int max_ans = 0;
    int sum_a = 0;
    int max_b = 0;

    int limit = min(n, k);

    for(int i = 0; i < limit; ++i){
        sum_a += a[i];
        max_b = max(max_b, b[i]);

        int d = k - (i + 1);
        int current = sum_a + d * max_b;
        max_ans = max(max_ans, current);
    }
    cout << max_ans << "\n";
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