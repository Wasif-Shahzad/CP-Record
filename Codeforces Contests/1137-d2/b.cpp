#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    /*
     * 1 => all same
     * 2 => one number has one freq or just one num
     * 3 => just one num, two corners have freq = 1
     */
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    vector<multiset<int>> add(k + 1), rm(k + 1);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        int f, l;
        if (i + k <= n) f = 0;
        else f = k - (n - i);
        if (i - k + 1 >= 0) l = k - 1;
        else l = i;
        add[f].insert(a[i]);
        rm[l + 1].insert(a[i]);
    }
    map<int, int> f;
    int ans = 0;
    for(int i = 0; i < k; i++) {
        for(int j: add[i]) f[j]++;
        for(int j: rm[i]) {
            if (f[j] == 1) f.erase(j);
            else f[j]--;
        }
        ans += ((int)f.size() == 1);
    }
    cout << ans << '\n';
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
