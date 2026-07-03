#include<bits/stdc++.h>
using namespace std;
#define int long long
struct Point{
    int x, y, id;
};
bool cmpx(const Point& a, const Point& b){
    return a.x < b.x;
}
bool cmpy(const Point& a, const Point& b){
    return a.y < b.y;
}
void solve(){
    int n;
    cin >> n;
    vector<Point> pts(n);
    for(int i = 0; i < n; ++i){
        cin >> pts[i].x >> pts[i].y;
        pts[i].id = i;
    }

    sort(pts.begin(), pts.end(), cmpx);
    set<int> candidates_idx;
    for(int i = 0; i < min((int)4, n); ++i){
        candidates_idx.insert(pts[i].id);
        candidates_idx.insert(pts[n - 1 - i].id);    
    }
    sort(pts.begin(), pts.end(), cmpy);
    for(int i = 0; i < min((int)4, n); ++i){
        candidates_idx.insert(pts[i].y);
        candidates_idx.insert(pts[n - 1 - i].id);
    }

    vector<Point> candidates;
    for(int i = 0; i < n; ++i){
        if(candidates_idx.count(pts[i].id)){
            candidates.push_back(pts[i]);
        }
    }

    int min_area = -1;
    int c_size = candidates.size();
    for(int i = 0; i < c_size; ++i){
        for(int j = 0; j < c_size; ++j){
            for(int k = 0; k < c_size; ++k){
                int min_x = 40001, max_x = 0;
                int min_y = 40001, max_y = 0;

                for(int m = 0; m < c_size; ++m){
                    if(m == i || m == j || m == k) continue;
                    min_x = min(min_x, candidates[m].x);
                    max_x = max(max_x, candidates[m].x);
                    min_y = min(min_y, candidates[m].y);
                    max_y = max(max_y, candidates[m].y);
                }
                int current_area = (max_x - min_x) * (max_y - min_y);
                if(min_area == -1 || current_area < min_area){
                    min_area = current_area;
                }
            }
        }
    }
    cout << min_area << "\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    solve();
    return 0;
}