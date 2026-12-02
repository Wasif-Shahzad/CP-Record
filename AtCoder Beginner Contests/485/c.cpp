#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    int lst = -1;
    vector<int> ans(n, n + 5);
    for(int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            lst = i - 1;
        }
        if(lst != -1) ans[i] = i - lst;
    }
    lst = 3 * n;
    for(int i = n - 2; i >= 0; i--) {
        if (a[i] != a[i + 1]) {
            lst = i + 1;
        }
        ans[i] = min(ans[i], lst - i);
    }
    for(int i = 0; i < n; i++) cout << ans[i] << " ";
    cout << '\n';
}
