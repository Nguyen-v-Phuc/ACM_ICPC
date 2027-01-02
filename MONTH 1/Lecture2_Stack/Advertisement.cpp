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
    vector<int> L(n), R(n);
    for(int i = 0; i < n; i++) {
        while(!st.empty() && v[i] <= v[st.top()]) {
            st.pop();
        }
        if(st.empty()) {
            L[i] = 1;
        }
        else {
            L[i] = st.top() + 2;
        }
        st.push(i);
    }

    cerr << "\nLeft: ";
    for(int i = 0; i < n; i++) {
        cerr << L[i] << " ";
    }

    st = stack<int>(); 

    for(int i = n - 1; i >= 0; i--) {
        while(!st.empty() && v[i] <= v[st.top()]) {
            st.pop();
        }
        if(st.empty()) {
            R[i] = n;
        }
        else {
            R[i] = st.top();
        }
        st.push(i);
    }

    cerr << "\nRight: ";
    for(int i = 0; i < n; i++) {
        cerr << R[i] << " ";
    }

    ll res = 0;
    for(int i = 0; i < n; i++) {
        ll area = 1LL * v[i] * (R[i] - L[i] + 1);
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
