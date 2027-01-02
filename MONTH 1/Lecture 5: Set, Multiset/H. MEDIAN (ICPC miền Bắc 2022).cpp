// VERDICT: TLE
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db long double
using u64 = unsigned long long;
using u128 = __uint128_t;

#define all(x) (x).begin(), (x).end()
const int mod = 1e9 + 7;
inline ll GCD(ll a, ll b) {while (b != 0) {ll c = a % b; a = b; b = c;} return a;};
inline ll LCM(ll a, ll b) {return (a / GCD(a,b)) * b;};

void solve()
{
    int Q;
    cin >> Q;
    
    multiset<int> ms;
    while(Q--) {
    	string cmd;
    	cin >> cmd;
    	
    	if(cmd[0] == 'I') {
    		int n;
    		cin >> n;
    		ms.insert(n);
		}
		else if(cmd[0] == 'O') {
			int n;
			cin >> n;
			auto it = ms.find(n);
			if(it != ms.end()) {
				ms.erase(it);
			}
		}
		else { // MEDIAN
			int sz = (int)ms.size();
			auto it = next(ms.begin(), sz / 2);
			if(sz % 2 == 1) {
				cout << *it << "\n";
			}
			else {
				db tu = *prev(it) + *it;
				cout << fixed << setprecision(1) << tu / 2.0 << "\n";
			}
		}
	}
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.inp", "r", stdin);
#endif

    solve();
    return 0;
}

