#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> g(n);
    for(int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        u--, v--;
        g[u].push_back({v, c});
    }
    vector<set<int>> has(n);
    queue<array<int, 3>> q;
    q.push({0, 0, -1});
    while (!q.empty()) {
        auto [v, d, cl] = q.front();
        q.pop();
        if (v == n - 1) {
            cout << d << '\n';
            return 0;
        }
        for(auto [c, ch]: g[v]) {
            if (cl == ch) continue;
            if (has[c].count(ch)) continue;
            if (has[c].size() == 2) continue;
            q.push({c, d + 1, ch});
            has[c].insert(ch);
        }
    }
    cout << -1 << '\n';
}
