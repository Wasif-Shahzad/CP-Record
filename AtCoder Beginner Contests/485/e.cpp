#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    #define pii pair<int, int>
    vector<vector<pii>> g(n);
    map<pair<int, int>, set<int>> clr;
    for(int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        u--, v--;
        g[u].push_back({v, c});
        clr[{u, v}].insert(c);
    }
    queue<array<int, 3>> q;
    q.push({0, -1, 0});
    while (!q.empty()) {
        auto [v, ch, d] = q.front();
        q.pop();
        if (v == n - 1) {
            cout << d << '\n';
            return 0;
        }
        for(auto [c, cl]: g[v]) {
            if (cl == ch) continue;
            q.push({c, cl, d + 1});
        }
    }
    cout << -1 << '\n';
}
