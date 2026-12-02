#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
#define xx first
#define yy second

void solve() {
    int x, y;
    cin >> x >> y;
    int k = 0;
    while (k * (k + 1) / 2 <= x + y) k++;
    k--;
    int d = k * (k + 1) / 2;
    pii p1, p2;
    p1 = {x, d - x};
    p2 = {d - y, y};
    vector<pii> cands;
    if (p1.xx + p2.xx < 0) {
        cands.push_back({(p1.xx + p2.xx) / 2, d - (p1.xx + p2.xx) / 2});
        cands.push_back({(p1.xx + p2.xx - 1) / 2, d - (p1.xx + p2.xx - 1) / 2});
    } else {
        cands.push_back({(p1.xx + p2.xx) / 2, d - (p1.xx + p2.xx) / 2});
        cands.push_back({(p1.xx + p2.xx + 1) / 2, d - (p1.xx + p2.xx + 1) / 2});
    }
    pii best = p1;
    int cur = (p1.xx - x) * (p1.xx - x) + (p1.yy - y) * (p1.yy - y);
    for(pii pt: cands) {
        int here = (pt.xx - x) * (pt.xx - x) + (pt.yy - y) + (pt.yy - y);
        if (here < cur) {
            best = pt;
            cur = here;
        }
    }
    vector<char> ans(k, 'Y');
    for(int i = 0; i < k; i++) {
        if (best.xx >= k - i) {
            best.xx -= k - i;
            ans[i] = 'X';
        }
    }
    for(int i = 0; i < k; i++) {
        cout << ans[i];
    }
    cout << '\n';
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
