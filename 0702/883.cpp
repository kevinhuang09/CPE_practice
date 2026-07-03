#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    double d, h;
    cin >> n >> d >> h;
    vector<double> y(n);
    for(auto& ele : y) cin >> ele;
    double total = n * 0.5 * d * h;
    for(int i = 0; i < n - 1; ++i){
        if(y[i] + h > y[i + 1]){
            double h_min = y[i] + h - y[i + 1];
            double d_min = d * h / h_min;
            double area = 0.5 * d * (h_min * h_min) / h;
            total -= area;
        }
    }
    cout << fixed << setprecision(6) << total << "\n";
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