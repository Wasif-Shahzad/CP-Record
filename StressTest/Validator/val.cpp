#include <bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) x.begin(), x.end()

bool check(int k, int n, vector<vector<int>>& adj) {
    vector<bool> covered(n, false);

    auto dfs = [&](auto&& self, int u, int p, int target) -> bool {
        if (u == target) {
            covered[u] = true;
            return true;
        }

        for (int v : adj[u]) {
            if (v == p) continue;

            if (self(self, v, u, target)) {
                covered[u] = true;
                return true;
            }
        }
        return false;
    };

    for (int i = 1; i <= n; i++) {
        int j = k - i;

        if (j <= i) break;
        if (j > n) continue;

        dfs(dfs, i - 1, -1, j - 1);
    }

    for (int i = 0; i < n; i++) {
        if (!covered[i]) return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    vector<array<int, 4>> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i][0] >> a[i][1] >> a[i][2] >> a[i][3];
    }
    int x, y;
    cin >> x >>y;
    if (x == -1 && y == -1){
        cout << "OK\n";
        return;
    }
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if (x >= a[i][0] && x <= a[i][2] && y >= a[i][1] && y <= a[i][3]) cnt++;
    }
    cout << (cnt >= n - 1 ? "OK" : "NO") << '\n';
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }
}
