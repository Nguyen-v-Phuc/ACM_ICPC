#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n;
    ll s;
    cin >> n >> s;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    deque<ll> q;
    int l = 0;

    ll cost = 0;
    int length = 0;
    for(int r = 0; r < n; r++) {
        cost += v[r];
        while(!q.empty() && v[r] > v[q.back()]) {
            q.pop_back();
        }
        q.push_back(r); // phải đúng thứ tự, phải monotonic trước rồi mới được push

        while(!q.empty() && cost - v[q.front()] > s) {
            if(q.front() == l) {
                q.pop_front();
            }
            cost -= v[l];
            l++;
        }
        length = max(length, r - l + 1);
    }

    cout << length << "\n";
}

int main() 
{
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
