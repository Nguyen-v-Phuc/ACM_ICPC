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

unordered_map<string, int> mp; // nếu để trong solve() thì mỗi lần main() gọi solve(), map bị reset lại
void solve()
{
	mp.reserve(1e5 + 5);
    string s;
    cin >> s;

	if(mp.find(s) == mp.end()) {
		cout << "OK";
		mp[s]++;
	}
	else {
		cout << s << mp[s];
		mp[s]++;
	}
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.inp", "r", stdin);
#endif

    int numTest;
    cin >> numTest;
    for(int testCase = 1; testCase <= numTest; testCase++) {
        solve();
        cout << "\n";
    }
    return 0;
}
