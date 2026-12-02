#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    vector<int> vis(n, 0);
    int ans = 0;
    auto dfs = [&] (int i, auto&& self) -> void {
        if (i < 0 || i >= n) return;
        if (vis[i]) return;
        vis[i] = 1;
        if (a[i] == 1) {
            if (i && !vis[i - 1]) self(i - 1, self);
            else self(i + 1, self);
        } else if (a[i] == 2) {
            self(i - 1, self);
            self(i + 1, self);
        }
    };
    for(int i = 0; i < n; i++) {
        if (vis[i]) continue;
        if (a[i] == 2) {
            dfs(i, dfs);
            ans++;
        }
    }
    for(int i = 0; i < n; i++) {
        if (vis[i]) continue;
        if (a[i] == 1) {
            int j = i + 1;
            while (j < n && a[j] == 1) vis[j] = 1, j++;
            ans++;
            vis[i] = 1;
            if (i && !vis[i - 1]) {
                dfs(i - 1, dfs);
            } else {
                dfs(j, dfs);
            }
        }
    }
    for(int i = 0; i < n; i++) {
        if (vis[i]) continue;
        if (a[i] == 1) {
            int j = i + 1;
            while (j < n && a[j] == 1) j++;
            if (j < n && !vis[j]) ans++, dfs(j, dfs);
        }
    }
    for(int i = 0; i < n; i++) {
        if (vis[i]) continue;
        if (a[i] == 0) ans++;
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}
