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
    vector<int> a(n);
    for(int &i: a) cin >> i;
    vector<int> mn(n), mx(n);
    set<int> s1, s2;
    mn[0] = mx[0] = a[0];
    for(int i = 1; i < a[0]; i++) s1.insert(i), s2.insert(i);
    for(int i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) {
            mn[i] = *s1.begin();
            s1.erase(*s1.begin());
            mx[i] = *s2.rbegin();
            s2.erase(*s2.rbegin());
        } else {
            mn[i] = mx[i] = a[i];
            for(int j = a[i - 1] + 1; j < a[i]; j++) s1.insert(j), s2.insert(j);
        }
    }
    for(int i: mn) cout << i << " ";
    cout << '\n';
    for(int i: mx) cout << i << " ";
    cout << '\n';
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
