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

    priority_queue<ll> heap; // max heap;

    for(int i = 0; i < n; i++) {
        heap.push(v[i]);

        if(heap.size() < 3) {
            cout << "-1\n";
            continue;
        }
        ll a = heap.top();
        heap.pop();
        ll b = heap.top();
        heap.pop();
        ll c = heap.top();
        heap.pop();
    
        cout << 1LL * a * b * c << "\n";
        heap.push(a);
        heap.push(b);
        heap.push(c);
    }

}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}
