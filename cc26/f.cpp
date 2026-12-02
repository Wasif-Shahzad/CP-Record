#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> z, nz;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 0) z.push_back(x);
        else nz.push_back(x);
    }
    for(int i: z) cout << i << " ";
    for(int i: nz) cout << i << " ";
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
