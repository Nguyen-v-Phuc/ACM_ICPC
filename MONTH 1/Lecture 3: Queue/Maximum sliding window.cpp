// MAXIMUM SLIDING WINDOW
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
    deque<int> dq;

    for(int i = 0; i < k; i++) { // duyệt k số đầu tiên
        while(!dq.empty() && v[i] > v[dq.back()]) { 
            dq.pop_back();
        // giải thích điều kiện:
        // Nếu số đằng sau lớn hơn số trước deque, bởi vì ta xét max nên các số bé hơn hoàn toàn có thể bị bỏ đi
        }
        
        // ta lưu index vì index có thể giúp kiểm tra xem cửa sổ có bị vượt ngưỡng k không
        dq.push_back(i);
    }
    cout << v[dq.front()] << " "; // muốn in ra giá trị ta kèm thêm v[] vì dq chỉ lưu index
    for(int i = k; i < n; i++) {
        if(dq.front() <= i - k) { // vì dq lưu index, ta kiểm tra xem index đó có bị vượt quá ngưỡng cho phép của cửa sổ không
            dq.pop_front();
        }

        while(!dq.empty() && v[i] > v[dq.back()]) {
            dq.pop_back();
        }
        dq.push_back(i);

        cout << v[dq.front()] << " ";
    }
    cout << "\n";
}

int main() 
{
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}
