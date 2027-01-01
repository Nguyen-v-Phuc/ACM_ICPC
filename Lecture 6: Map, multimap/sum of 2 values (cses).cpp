#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db long double
using u64 = unsigned long long;
using u128 = __uint128_t;

#define all(x) (x).begin(), (x).end()
#define len(x) (int)(x).length()
const int mod = 1e9 + 7;
inline ll GCD(ll a, ll b) {while (b != 0) {ll c = a % b; a = b; b = c;} return a;};
inline ll LCM(ll a, ll b) {return (a / GCD(a,b)) * b;};

void solve()
{
	int n, k;
	cin >> n >> k;
	vector<int> v(n);
	unordered_map<int, int> mp;
	mp.reserve(1e6); // TLE trick

	for(int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	pair<int, int> res;
	bool possible = false;
	for(int i = 1; i <= n; i++) {
		int target = k - v[i];
		auto it = mp.find(target);
		if(it != mp.end()) {
			res = make_pair(it->second, i);
			possible = true;
			break;
		}
		mp[v[i]] = i;
	}
	
	if(possible) {
		cout << res.first << " " << res.second;
	}
	else {
		cout << "IMPOSSIBLE";
	}
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.inp", "r", stdin);
#endif

//    int numTest;
//    cin >> numTest;
//    for(int testCase = 1; testCase <= numTest; testCase++) {
        solve();
//        cout << "\n";
//    }
    return 0;
}
