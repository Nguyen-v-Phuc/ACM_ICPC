#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n;
ll cost = 0;
void solve()
{
    cin >> n;
    priority_queue<ll> maxHeap;
    priority_queue<ll, vector<ll>, greater<>> minHeap;
    for(int i = 0; i < n; i++) {
        int k;
        cin >> k;
        for(int j = 0; j < k; j++) {
            ll bill;
            cin >> bill;
            
            minHeap.push(bill);
            maxHeap.push(bill); 
        }
        int mn = minHeap.top();
        int mx = maxHeap.top();

        cost += mx - mn;

        if(!minHeap.empty() && !maxHeap.empty()) {
            minHeap.pop(); // pop min out
            maxHeap.pop(); // pop max out
            /*
                Phải xóa cả phần tử lớn nhất trong min heap
                Và xóa phần tử nhỏ nhất trong max heap
                (khong lam duoc :<)
            */
        }
    }
    cout << cost << '\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();
    return 0;
}
