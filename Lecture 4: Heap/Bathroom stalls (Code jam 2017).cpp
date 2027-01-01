// ONLY SUBTASK 2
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
	ll n, k;
	cin >> n >> k;
	priority_queue<ll> pq;
	pq.push(n);
	
	ll v1 = 0;
	ll v2 = 0;
	for(int i = 1; i <= k; i++) {
		ll x = pq.top();
		pq.pop();
		
		v1 = (x - 1) / 2;
		v2 = x / 2;
		
		pq.push(v1);
		pq.push(v2);
	}
	cout << v2 << " " << v1;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.inp", "r", stdin);
#endif

    ll numTest;
    cin >> numTest;
    for(int testCase = 1; testCase <= numTest; testCase++) {
    	cout << "Case #" << testCase << ": ";
        solve();
        cout << "\n";
    }
    return 0;
}
