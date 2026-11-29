#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    deque<int> dq;

    for(int i = 0; i < k; i++) {
        while(!dq.empty() && v[i] < v[dq.back()]) { // khác maximum mỗi so sánh
            dq.pop_back();
        }
        dq.push_back(i);
    }
    cout << v[dq.front()] << " ";

    for(int i = k; i < n; i++) {
        while(!dq.empty() && v[i] < v[dq.back()]) { // khác maximum mỗi so sánh
            dq.pop_back();
        }
        if(!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        dq.push_back(i);

        cout << v[dq.front()] << " ";
    }
    cout << "\n";
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}
