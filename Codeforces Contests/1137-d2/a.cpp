#include <bits/stdc++.h>
using namespace std;
#define int long long

bool bad(int x) {
    int o = 0, e = 0;
    for(int i = 1; i <= x; i++) {
        if (x % i == 0) {
            o += (i & 1);
            e += (i % 2 == 0);
        }
    }
    return o == e;
}

void solve() {
    /*
        we win with odd as odd doesn't have an even divisor
     * 1 = 1
     * 2 = 1, 2
     * 3 = 1, 3
     * 4 = 1, 2, 4
     * 5 = 1, 5
     * 6 = 1, 2, 3, 6
     * 8 = 1, 2, 4, 8
     * 10 = 1, 2, 5, 10
     * 12 = 1, 2, 3, 4, 6, 12
     * we lose only if even divs = odd divs
     * 2, 6, 10, 14, 18
     */
    // for(int i = 2; i <= 100; i++) {
    //     if (bad(i)) cout << i << " ";
    // }
    int x;
    cin >> x;
    if (x & 1) {
        cout << "Yes\n";
    } else {
        if ((x - 2) % 4 == 0) cout << "No\n";
        else cout<< "Yes\n";
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
}
