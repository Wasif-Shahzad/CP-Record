#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    int n;
    cin >> n;
    vector<int> x(n), y(n);
    for(int &i: x) cin >> i;
    for(int &i: y) cin >> i;
    #define oo (int)8e18
    vector<array<int, 2>> dp(n + 1, {-oo, -oo});
    auto f = [&] (int i, bool turn, auto&& self) -> int {
        if (i == n) return 0;
        if (dp[i][turn] != -oo) return dp[i][turn];
        if (turn) {
            int take = x[i] - y[i] + self(i + 1, turn, self);
            int notTake = self(i + 1, !turn, self);
            return dp[i][turn] = max(take, notTake);
        } else {
            int take = -x[i] + y[i] + self(i + 1, turn, self);
            int notTake = self(i + 1, !turn, self);
            return dp[i][turn] = min(take, notTake);
        }
    };
    int bst = f(0, true, f);
    if (bst > 0) cout << "Sunny\n";
    else if (bst == 0) cout << "Draw\n";
    else cout << "Aubrey\n";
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
