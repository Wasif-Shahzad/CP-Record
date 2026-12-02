#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    map<int, vector<int>> mp;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i] >> 2].push_back(i);
    }
    for(auto [x, v]: mp) {
        vector<int> h;
        for(int i: v) h.push_back(a[i]);
        sort(h.begin(), h.end());
        for(int i = 0; i < h.size(); i++) {
            a[v[i]] = h[i];
        }
    }
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << '\n';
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
