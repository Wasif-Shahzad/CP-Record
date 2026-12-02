#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int x;
    cin >> x;
    int ans = x;
    for(int i = 1; i <= x; i++) {
        int h = i + 1;
        int rem = x;
        int c = 0;
        while (rem > 0) {
            rem -= h--;
            if (h == 0) {
                c = 100000;
                break;
            }
            c++;
        }
        ans = min(ans, i + c);
    }
    cout << ans << '\n';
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
