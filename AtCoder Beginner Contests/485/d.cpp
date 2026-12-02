#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string s;
    cin >> s;
    int lim = -1;
    bool a = false, b = false, c = false;
    for(int i = n - 1; i >= 0; i--) {
        if (s[i] == 'A') a = true;
        else if (s[i] == 'B') b = true;
        else c = true;
        if (a && b && c) {
            lim = i;
            break;
        }
    }
    if (lim == -1) {
        cout << 0 << '\n';
        return 0;
    }
    int x = n + 2, y = n + 2, z = n + 2;
    vector<int> up(n);
    for(int i = n - 1; i >= 0; i--) {
        up[i] = max({x, y, z});
        if (s[i] == 'A') x = i;
        else if (s[i] == 'B') y = i;
        else z = i;
    }
    int ans = 0;
    a = false, b = false, c = false;
    for(int i = 0; i < n; i++) {
        if (s[i] == 'A') a = true;
        else if(s[i] == 'B') b = true;
        else c = true;
        if (a && b && c) {
            // cout << i << " " << up[i] << " " << lim << '\n';
            int l = up[i];
            ans += max(0ll, lim - l);
        }
    }
    cout << ans << '\n';
}
