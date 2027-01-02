#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int l = 0;
    int res = 1;
    deque<int> Qmax, Qmin;

    for(int r = 0; r < n; r++) {
        while(!Qmax.empty() && v[r] >= v[Qmax.back()]) { // loại bỏ cho lớn nhất
            Qmax.pop_back(); // logic tương tự max sliding window
        }
        Qmax.push_back(r);

        while(!Qmin.empty() && v[r] <= v[Qmin.back()]) { // loại bỏ sao cho nhỏ nhất
            Qmin.pop_back(); // logic tương tự min sliding window
        }
        Qmin.push_back(r);

        while(v[Qmax.front()] - v[Qmin.front()] > k) { // cập nhật khoảng [l, r] sao cho thỏa mãn đk
            l++;

            // nhớ phải bỏ phần tử không ở trong [l, r] nữa vì đã cho l++;
            if(Qmax.front() < l) {
                Qmax.pop_front();
            }
            if(Qmin.front() < l) {
                Qmin.pop_front();
            }
        }
        res = max(res, r - l + 1);
    }
    
    cout << res;
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}
