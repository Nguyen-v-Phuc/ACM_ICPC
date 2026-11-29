#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n, k;
void solve()
{
    queue<int> q;
    for(int i = 1; i <= min(n, k); i++) {
        q.push(i);
    }

    for(int i = 1; i <= k; i++) {
        string command;
        cin >> command;

        if(command == "N") {
            int first = q.front();
            cout << first << "\n";
            q.pop();
            q.push(first);
        }
        else if(command == "E") {
            ll x;
            cin >> x;

            queue<ll> priority;
            while(!q.empty()) {
                priority.push(q.front());
                q.pop();
            }
            q.push(x);

            while(!priority.empty()) {
                ll person = priority.front();
                priority.pop();
                if(person != x) {
                    q.push(person);
                }
            }
        }
    }
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int case_num = 1;
    while(cin >> n >> k && (n != 0 || k != 0)) {
        cout << "Case " << case_num++ << ":\n";
        solve();
    }

    return 0;
}
