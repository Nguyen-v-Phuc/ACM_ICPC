#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()

void solve()
{
	int n, k;
	cin >> n >> k;
	vector<pair<int, int>> v(n);
	
	for(int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;
		v[i] = {b, a};
	}
	sort(all(v));
	ll res = 0;
	multiset<int> ms;
	for(int i = 1; i <= k; i++) { // khởi tạo k phẩn tử trong multiset = 0 vì ban đầu mọi người (k) đều rảnh
		ms.insert(0);
	}
	
	for(auto &[end, start] : v) {
		auto it = ms.upper_bound(start);
		
		if(it != ms.begin()) {
			it--;
			ms.erase(it);
			
			ms.insert(end);
			res++;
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
	
//	int t;
//	cin >> t;
//	for(int i = 1; i <= t; i++) {
		solve();
//		cout << "\n";
//	}
}
// Black board:
/*
n = 5;
k = 2;
Output: 4
sorted:
1 5
2 5 // Loại đoạn này
3 6
6 9
8 10
*/
/*
	NHỮNG LƯU Ý SAU KHI LÀM BÀI	
	1) upper_bound luon trả về giá trị đầu tiên >= giá trị muốn tìm (x)
	2) Nếu it != ms.begin(): Thì có ít nhất 1 phần tử trước *it, it-- sẽ đưa ta về phần tử trước đó
	và phần tử đó <= start
*/
