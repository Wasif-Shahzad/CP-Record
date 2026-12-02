#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
// #define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

/*
 * if we select rows [x, y] and column [i, j]
 * then cost is
 * for k in x+1 ... y-1
 *  cost += pref[k][j] - pref[k][i - 1]
 * cost += pref2[x][j] + pref2[y][j] - pref2[x][i - 1] - pref2[y][i - 1]
 * minimize (pref[k][j] for x < k < y + pref2[x][j] + pref2[y][j])
 */

void solve() {
    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    vector<vector<int>> prefo(n + 1, vector<int>(m + 1, 0)), prefe(n + 1, vector<int>(m + 1, 0));
    vector<vector<int>> pref(n + 1, vector<int>(m + 1, 0)), pref2(n + 1, vector<int>(m + 1, 0));
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            prefo[i][j] = prefo[i][j - 1] + (a[i - 1][j - 1] != '1');
            prefe[i][j] = prefe[i][j - 1] + (a[i - 1][j - 1] == '1');

            pref[i][j] = (a[i - 1][j - 1] != '1') + prefe[i][j - 1];
            pref2[i][j] = prefo[i][j - 1];
        }
    }
    // for(int i = 1; i <= n; i++) cout << pref[i][m] << " " << pref2[i][m] << '\n';
    #define pii pair<int, int>
    vector<vector<vector<pii>>> st(n + 1, vector<vector<pii>>(n + 1));
    int ans = n * m;
    for(int i = n; i > 0; i--) {
        for(int j = m; j > 0; j--) {
            int rm = pref2[i][j] + (a[i - 1][j - 1] == '0'), here = 0, sum = pref2[i][j];
            for(int x = i + 1; x < min(n + 1, i + 4); x++) {
                rm += prefe[x][j];
                sum += pref[x][j];
                here += (a[x - 1][j - 1] != '1');
            }
            for(int x = i + 4; x <= n; x++) {
                int currm = rm + pref2[x][j] + (a[x - 1][j - 1] == '0');
                int curhere = here;
                int cursum = sum + pref2[x][j];
                auto &val = st[i][x];
                for(auto [v, idx]: val) {
                    if (idx < j + 3) continue;
                    // cout << i << " " << j << " " << x << " " << v << '\n';
                    ans = min(ans, v - currm + curhere);
                    break;
                }
                val.push_back({cursum, j});
                sort(val.begin(), val.end());
                if (st[i][x].size() >= 4) val.pop_back();
                rm += prefe[x][j];
                here += (a[x - 1][j - 1] != '1');
                sum += pref[x][j];
            }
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
