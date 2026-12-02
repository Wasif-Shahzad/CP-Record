#include <bits/stdc++.h>
#include <numeric>
#include <queue>
using namespace std;
#define int long long

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    priority_queue<int, vector<int>, greater<int>> pq;
    if (k >= n - 1) {
        cout << accumulate(a.begin(), a.end(), 0ll) << '\n';
        return;
    }
    k++;
    int sum = 0;
    for(int i = 0; i < k; i++) {
        pq.push(a[i]);
        sum += a[i];
    }
    int ans = sum;
    for(int i = k; i < n; i++) {
        if (a[i] <= pq.top()) continue;
        else {
            sum -= pq.top();
            pq.pop();
            pq.push(a[i]);
            sum += a[i];
            ans = max(ans, sum);
        }
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}
