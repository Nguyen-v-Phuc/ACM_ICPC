#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    stack<int> st;
    vector<int> Lmax(n), Rmax(n);
    for(int i = 0; i < n; i++) {
        while(!st.empty() && v[i] <= v[st.top()]) {
            st.pop();
        }
        if(st.empty()) {
            Lmax[i] = 1;
        }
        else {
            Lmax[i] = st.top() + 2;
        }
        st.push(i);
    }

    st = stack<int>(); 

    for(int i = n - 1; i >= 0; i--) {
        while(!st.empty() && v[i] <= v[st.top()]) {
            st.pop();
        }
        if(st.empty()) {
            Rmax[i] = n;
        }
        else {
            Rmax[i] = st.top();
        }
        st.push(i);
    }

    ll res = 0;
    for(int i = 0; i < n; i++) {
        ll area = 1LL * v[i] * (Rmax[i] - Lmax[i] + 1);
        if(res < area) {
            res = area;
        }
    }

    cout << res;
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}
