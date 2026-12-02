#include <bits/stdc++.h>
using namespace std;
#define int long long

const vector<int> dx = {-1, -1, 1, 1};
const vector<int> dy = {-1, 1, -1, 1};
map<string, int> ind = {
    {"UL", 0},
    {"UR", 1},
    {"DL", 2},
    {"DR", 3},
};

void solve() {
    int n, m, si, sj, ei, ej;
    string s;
    cin >> n >> m >> si >> sj >> ei >> ej >> s;
    si--, sj--, ei--, ej--;
    int d = ind[s];
    vector<vector<array<int, 4>>> vis(n, vector<array<int, 4>>(m, {0}));
    bool done = false;
    int bounces = 0;
    auto dfs = [&] (int i, int j, int dir, auto&& self) -> void {
        if (i == ei && j == ej) {
            done = true;
            return;
        }
        if (vis[i][j][dir]) return;
        vis[i][j][dir] = 1;
        int di = dx[dir], dj = dy[dir];
        bool here = false;
        if (i + di >= n || i + di < 0) {
            here = 1;
            di = -dx[dir];
        }
        if (j + dj >= m || j + dj < 0) {
            here = 1;
            dj = -dy[dir];
        }
        if (here) bounces++;
        int ndir;
        for(int k = 0; k < 4; k++) {
            if (dx[k] == di && dy[k] == dj) ndir = k;
        }
        self(i + di, j + dj, ndir, self);
    };
    dfs(si, sj, d, dfs);
    if (!done) {
        cout << -1 << '\n';
    } else {
        cout << bounces << '\n';
    }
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
