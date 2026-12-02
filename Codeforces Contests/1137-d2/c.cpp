#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    stack<int> s;
    vector<int> prev(n, -1), nxt(n, n);
    for(int i = 0; i < n; i++) {
        while (s.size() && a[s.top()] > a[i]) s.pop();
        if (s.size()) prev[i] = s.top();
        s.push(i);
    }
    s = {};
    for(int i = n - 1; i >= 0; i--) {
        while (s.size() && a[s.top()] > a[i]) s.pop();
        if (s.size()) nxt[i] = s.top();
        s.push(i);
    }
    int ans = n * (n + 1) / 2;
    for(int i = 0; i < n; i++) {
        int left = i - prev[i] - 1;
        int right = nxt[i] - i - 1;
        if (left == 0 || right == 0) continue;
        left++, right++;
        ans -= left * right;
        ans += 2;
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
