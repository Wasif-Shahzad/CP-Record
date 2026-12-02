#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve() {
    // we can remove an even block completely
    // empty -> 00 -> 0010/0111 ->
    // a zero can be replaced by 00, 111, 010
    // a one can be replaced by 11, 000
    // 0010 -> 001010/000000
    // i fucked this up during the contest :(
    int n;
    cin >> n;
    string s;
    cin >> s;
    if (n & 1) {
        cout << "No\n";
        return;
    }
    for(int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            cout << "Yes\n";
            return;
        }
    }
    cout << "No\n";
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
