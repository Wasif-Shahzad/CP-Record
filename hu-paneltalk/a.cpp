#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int hc, dc, hm, dm;
    cin >> hc >> dc >> hm >>dm;
    int k, w, a;
    cin >>k >> w >> a;
    for(int i = 0; i <= k; i++) {
        int rem = k - i;
        int cc = hc + a * i, dd = dc + w * rem;
        int mv = (hm + dd - 1) / dd;
        int mv2 = (cc + dm - 1) / dm;
        if (mv <= mv2) {
            cout << "YES\n";
            return;
        }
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
