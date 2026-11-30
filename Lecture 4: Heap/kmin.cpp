#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{   
    int m, n, k;
    cin >> m >> n >> k;
    vector<int> A(m), B(n);
    priority_queue<tuple<ll, int, int>, vector<tuple<ll, int, int>>, greater<>> heap; // min heap
    // tulpe dùng y hệt pair nhưng cho 3 giá trị

    for(int i = 0; i < m; i++) {
        cin >> A[i];
    }
    for(int i = 0; i < n; i++) {
        cin >> B[i];
    }
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    for(int i = 0; i < n; i++) {
        heap.push({A[0] + B[i], 0, i});
    }

    for(int step = 1; step <= k; step++) {
        auto [sum, i, j] = heap.top(); // bind nó lại cho dễ nhìn, dùng tương tự pair
        heap.pop();

        cout << sum << "\n";

        if(i + 1 < min(n, m)) { // n hoặc m đều được nhưng mình thích min(n, m) :)
            heap.push({A[i+1] + B[j], i + 1, j});
        }
    }
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}
