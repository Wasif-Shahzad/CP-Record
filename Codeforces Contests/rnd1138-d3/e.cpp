#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int a, x, k;
    cin >> a >> x >> k;
    auto f = [&] (int m) -> bool {
        int us = a + m * x;
        if (k >= m - 1) {
            return us > m;
        }
        int bl = k + 1;
        int fl = m / bl, cl = (m + bl - 1) / bl;
        int rem = m % bl;
        int her = ((1ll << fl) - 1) * (bl - rem);
        her += ((1ll << cl) - 1) * rem;
        return us > her;
    };
    int lo = 1, hi = 30 * (k + 2);
    while (hi > lo + 1) {
        int m = (hi + lo) / 2;
        if (f(m)) lo = m;
        else hi = m;
    }
    // cout << f(16) << '\n';
    // for(int i = 1; i <= 16; i++) cout << f(i);
    // cout << '\n';
    cout << a + x * lo << '\n';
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
