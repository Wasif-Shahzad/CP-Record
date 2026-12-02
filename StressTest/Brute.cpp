#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
#define int long long

string brute(vector<int> a, int k) {
    map<vector<int>, bool> dp;

    auto dfs = [&](auto&& self, vector<int>& a) -> bool {
        if (dp.count(a)) return dp[a];

        int n = a.size();

        for (int i = 0; i < n; i++) {
            if (a[i] == 0) continue;

            a[i]--;
            for (int j = max(0ll, i - k); j < i; j++)
                a[j]++;

            bool win = self(self, a);

            a[i]++;
            for (int j = max(0ll, i - k); j < i; j++)
                a[j]--;

            if (!win) return dp[a] = true;
        }

        return dp[a] = false;
    };

    return dfs(dfs, a) ? "Alice" : "Bob";
}

int div(string s) {
    int n = s.size();
    set<string> st;
    for(int l = 0; l < n; l++) {
        for(int r = l; r < n; r++) {
            string tmp = s;
            for(int k = l; k <= r; k++) {
                tmp[k] = '1';
            }
            st.insert(tmp);
            tmp = s;
            for(int k = l; k <= r; k++) {
                tmp[k] = '0';
            }
            st.insert(tmp);
        }
    }
    return (int)st.size();
}
void solve() {
    int n, s;
    cin >> n >> s;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    a.push_back(-10000);
    n++;
    int ans = 0;
    for(int i = 0; i < n; i++) {
        int cur = s;
        for(int j = i; j < n; j++) {
            cur += a[j];
            if (cur < 0) {
                ans = max(ans, j - i);
                break;
            }
        }
    }
    cout << (ans == 0 ? -1 : ans) << '\n';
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
