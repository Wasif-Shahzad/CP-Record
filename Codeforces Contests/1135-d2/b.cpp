#include <bits/stdc++.h>
using namespace std;
#define int long long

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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    auto ddiv = [&] (string t) -> int {
        int z = 0, o = 0, ans = 0;
             for(int i = n - 1; i >= 0; i--) {
                 (t[i] == '1' ? o++ : z++);
                 if (i + 1 < n &&t[i] !=t[i + 1]) {
                     (t[i] == '1' ? ans += z : ans += o);
                 }
                 (t[i] == '1' ? ans += o : ans += z);
                 if (i > 0 &&t[i] !=t[i - 1]) (t[i] == '1' ? ans -= o : ans -= z);
             }
             return ans;
    };
    auto calc = [&] (char ch) -> int {
        string t = s;
        int tmp = k;
        vector<array<int, 3>> sz;
        int c = 0, l = -1, r = -1;
        for(int i = 0; i < n; i++) {
            if (t[i] == ch) {
                if (c == 0) {
                    c = 1, l = i, r = i;
                } else {
                    c++, r++;
                }
            } else if (c > 0) {
                sz.push_back({c, l, r});
                c = 0, l = -1, r = -1;
            }
        }
        if (c > 0) {
            sz.push_back({c, l, r});
        }
        sort(sz.rbegin(), sz.rend());
        for (auto [c, l, r]: sz) {
            for(int i = l; i <= r && tmp > 0; i++, tmp--) {
                t[i] = (ch == '0' ? '1' : '0');
            }
        }
        // s = "000";
        return ddiv(t);
    };
    cout << max({calc('0'), calc('1'), ddiv(s)}) + 1 << '\n';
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
