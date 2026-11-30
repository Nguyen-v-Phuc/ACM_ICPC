#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n;
void solve()
{   
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    priority_queue<ll, vector<ll>, greater<ll>> heap(v.begin(), v.end()); // min heap
    ll cost = 0;

    while(heap.size() >= 2) {
        int x1 = heap.top();
        heap.pop();
        cost += x1;
        int x2 = heap.top();
        heap.pop();
        cost += x2;

        ll sum = x1 + x2;
        heap.push(sum);
    }

    cout << cost << "\n";

    // giải bài này tương tự bài "Throwing cards away I"
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    while(cin >> n && n != 0) {
        solve();
    }

    return 0;
}
