#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    auto check = [&] () -> bool {
        int x = 0, y = 0;
        for(int i = 0; i < n;i++) {
            if (s[i] == 'U') y++;
            else if (s[i] == 'D') y--;
            else if (s[i] == 'L') x--;
            else x++;
        }
        // cout << x << " " << y << '\n';
        return x == 0 && y == 0;
    };
    auto opp = [&] (char x) -> char {
        if (x == 'U') return 'D';
        if (x == 'D') return 'U';
        if (x == 'L') return 'R';
        return 'L';
    };
    for(int i = 0; i < n; i++) {
        s[i] = opp(s[i]);
        if (check()) {
            cout << "YES\n";
            return;
        }
        s[i] = opp(s[i]);
    }
    cout << "NO\n";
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
