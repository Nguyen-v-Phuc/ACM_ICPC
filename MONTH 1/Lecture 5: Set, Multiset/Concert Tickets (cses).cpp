#include <bits/stdc++.h>
using namespace std;
#define ll long long;
 
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> ticket(n), buy(m);
    for(int i = 0; i < n; i++) {
        cin >> ticket[i];
    }
    for(int i = 0; i < m; i++) {
        cin >> buy[i];
    }
    multiset<int> ms(ticket.begin(), ticket.end());
 
    for(int i = 0; i < m; i++) {
        auto it = ms.upper_bound(buy[i]);
 
        if(it != ms.begin()) {
            cout << *prev(it) << "\n";
            ms.erase(prev(it)); // nếu viết ms.erase(*prev(it)) sẽ xóa hết mọi phần tử đó
        }
        else {
            cout << -1 << "\n";
        }
    }
}
 
int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    solve();
    return 0;
}
