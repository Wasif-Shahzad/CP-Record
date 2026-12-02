#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 12345

signed main() {
    int n;
    cin >> n;
    vector<array<int, 3>> dp(n + 1, {-1, -1, -1});
    dp[n - 1] = {2, 2, 1};
    for(int i = n - 2; i >= 0; i--) {
        for(int j: {0, 1}) {
            dp[i][j] = (dp[i + 1][0] + dp[i + 1][j + 1]) % mod;
        }
        dp[i][2] = dp[i + 1][0];
    }
    cout << dp[0][0] << '\n';
}
