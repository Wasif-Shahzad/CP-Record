#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int getLen(int n) {
    int ans = 0;
    while (n > 0) ans++, n /= 10;
    return ans;
}

int contain(int n, int d) {
    while (n > 0) {
        if (n % 10 == d) return true;
        n /= 10;
    }
    return false;
}

void solve() {
    int n, x;
    cin >> n >> x;
    #define pii pair<int, int>
    queue<pii> q;
    q.push({x, 0});
    map<int, int> vis;
    vis[x] = 1;
    while (!q.empty()) {
        auto [cx, mv] = q.front();
        q.pop();
        if (getLen(cx) == n) {
            cout << mv << '\n';
            return;
        }
        for(int d = 2; d <= 9; d++) {
            if (contain(cx, d)) {
                if (vis.count(cx * d)) continue;
                vis[cx * d] = 1;
                q.push({cx * d, mv + 1});
            }
        }
    }
    cout << -1 << '\n';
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
