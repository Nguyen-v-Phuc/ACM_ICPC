#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{   
    priority_queue<ll, vector<ll>, greater<ll>> heap; // min heap
    priority_queue<ll, vector<ll>, greater<ll>> del;
    
    int q;
    while(cin >> q) {
        if(q == 1) {
            ll v;
            cin >> v;
            heap.push(v);
        }
        else if(q == 2) {
            ll v;
            cin >> v;
            del.push(v);
        }

        else if(q == 3) {
            while(!heap.empty() && !del.empty() && heap.top() == del.top()) {
                heap.pop();
                del.pop();
            }
            if(!heap.empty()) {
                cout << heap.top() << "\n";
            }
        }
    }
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
