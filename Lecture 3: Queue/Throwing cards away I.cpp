#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n;
void solve()
{
    vector<int> discard;
    queue<int> q;

    for(int i = 1; i <= n; i++) {
        q.push(i);
    }

    while(q.size() >= 2) {
        int x = q.front();
        discard.push_back(x);
        q.pop();
        int y = q.front();
        q.pop();
        q.push(y);
    }

    cout << "Discarded cards: ";
    for(int i = 0; i < (int)discard.size(); i++) {
        cout << discard[i];
        if (i + 1 < (int)discard.size()) {
            cout << ",";
        }
    }
    cout << "\n";
    cout << "Remaining card: " << q.front() << "\n";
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
