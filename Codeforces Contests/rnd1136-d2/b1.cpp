#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int x, y, m;
    cin >> x >> y >> m;
    string s;
    cin >> s;
    int ans = x + y;
    map<array<int, 3>, bool> f;
    auto solve = [&] (int i, int cx, int cy, auto&& self) -> void {
        if (cx < 0 || cy < 0) return;
        ans = max(ans, cx + cy);
        if (i == m) return;
        if (f.count({i, cx, cy})) return;
        f[{i, cx, cy}] = true;
        if (s[i] == '+') {
            if (cx > 0) self(i + 1, cx - 1, cy + 1, self);
            if (cy > 0) self(i + 1, cx, cy + 1, self);
        } else {
            if (cx > 0) self(i + 1, cx - 1, cy, self);
            if (cy > 0) self(i + 1, cx + 1, cy - 1, self);
        }
    };
    solve(0, x, y, solve);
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
