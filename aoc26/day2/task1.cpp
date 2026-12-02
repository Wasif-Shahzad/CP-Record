#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

const string target = "roygbv";
map<char, int> idx = {
    {'r', 0},
    {'v', 1},
    {'b', 2},
    {'g', 3},
    {'y', 4},
    {'o', 5},
};

int dist(char x, char y) {
    int ans = 0, k = -1;
    for(int i = 0; i < 6; i++) {
        if (target[i] == x) k = i;
    }
    for(int j = (k + 1) % 6; ; j = (j + 1) % 6) {
        if (target[j] != y) {
            ans++;
        } else {
            ans++;
            break;
        }
    }
    return ans;
}

void solve() {
    string s;
    cin >> s;
    sort(s.begin(), s.end(), [&] (char x, char y) {
        return idx[x] < idx[y];
    });
    char cur = 'r';
    int ans = 0;
    for(char i: s) {
        ans += dist(cur, i);
        cur = i;
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("input.txt", "r", stdin);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
}
