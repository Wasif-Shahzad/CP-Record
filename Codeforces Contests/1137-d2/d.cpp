#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    int ans = 0;
    for(int i = 1; i < n; i++) {
        if (a[i] < 0) {
            int j = i + 1, sum = a[i];
            while (j < n && a[j] < 0) sum += a[j], j++;
            int len = j - i;
            ans += len * (len + 1) / 2;
            sum = abs(sum);
            // cout << sum << '\n';
            // cout << i << " " << j << '\n';
            if (a[i - 1] < sum) {
                // a[i - 1] -= sum;
                ans++;
                if (i != 1 && abs(a[j - 1]) < abs(a[i - 1] - sum)) {
                    ans++;
                    a[i - 1] = -a[j - 1];
                } else {
                    a[i - 1] = abs(a[i - 1] - sum);
                }
            }
            if (j < n) {
                if (a[j] < sum) {
                    ans++;
                    if (abs(a[i]) < abs(a[j] - sum)) {
                        ans++;
                        a[j] = -a[i];
                    } else {
                        // cout << "here\n";
                        a[j] = abs(a[j] - sum);
                    }
                } else {
                    a[j] -= sum;
                }
            }
            i = j - 1;
        }
    }
    // cout << a[3] << '\n';
    if (a[0] < 0) {
        cout << -1 << '\n';
        return;
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
}
