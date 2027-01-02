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

//#if defined(__GNUC__) && !defined(__clang__)
//#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("popcnt")
//#endif

void solve()
{
    int n;
    cin >> n;
    vector<bitset<3001>> A(n);
    for(int i = 0; i < n; i++) {
    	cin >> A[i];
	}
	
	u64 res = 0;
	for(int i = 0; i < n; i++) {
		for(int j = i + 1; j < n; j++) {
			bitset<3001> common = A[i] & A[j];
			u64 cnt = (u64)common.count();
			
			res += cnt * (cnt - 1) / 2;	
		}
	}
	cout << res;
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
