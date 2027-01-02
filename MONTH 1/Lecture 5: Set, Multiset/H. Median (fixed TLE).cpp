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

// Chia làm 2 ms tránh TLE
multiset<ll> small, big;
void balance()
{
	if((int)small.size() > (int)big.size() + 1) {
		auto it = prev(small.end());
		big.insert(*it);
		small.erase(it);
	}
	else if((int)big.size() > (int)small.size()) {
		auto it = big.begin();
		small.insert(*it);
		big.erase(it);
	}
}

void solve()
{
    int Q;
    cin >> Q;

    while(Q--) {
    	string cmd;
    	cin >> cmd;
    	
    	if(cmd[0] == 'I') {
    		int n;
    		cin >> n;
    		if(small.empty() || n <= *small.rbegin()) {
    			small.insert(n);
			}
			else {
				big.insert(n);
			}
			
			balance();
		}
		else if(cmd[0] == 'O') {
			int n;
			cin >> n;
			
			auto it = small.find(n);
			if(it != small.end()) {
				small.erase(it);
			}
			else {
				it = big.find(n);
				if(it != big.end()) {
					big.erase(it);
				}
			}
			
			balance();
		}
		else { // MEDIAN
			if((int)small.size() > (int)big.size()) {
				cout << *small.rbegin() << "\n";
			}
			else {
				db sum = (db)(*small.rbegin()) + (db)(*big.begin());
				cout << fixed << setprecision(1) << sum / 2.0 << "\n";
			}
		}
	}
	
	small.clear();
	big.clear();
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
