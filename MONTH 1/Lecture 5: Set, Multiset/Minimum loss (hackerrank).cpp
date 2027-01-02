#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{   
    int n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }
    set<ll> seen;

    ll res = INT_MAX;
    for(int i = 0; i < n; i++) {
        auto it = seen.upper_bound(v[i]);
        if(it != seen.end()) {
            res = min(res, *it - v[i]);
        }
        seen.insert(v[i]);
    }
    cout << res;
}

int main()  
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    // int t;
    // cin >> t;
    // for(int i = 1; i <= t; i++) {
        solve();
        cout << "\n";
    // }
    return 0;
}
/*
Lớp A: A1 >= A2 >= A3 >= A4
Lớp B: B1 >= B2 >= B3 >= B4
Lớp C: C1 >= C2 >= C3 >= C4

Giả sử muốn lấy 3 bạn giỏi nhất:
Bạn 1: Lấy max(A1, B1, C1) -> C1 (giả sử bạn giỏi nhất là C1);
Bạn 2: Lấy max(A1, B1, C2) -> A1
Bạn 3: Lấy max(A2, B1, C2) -> B1
*/
