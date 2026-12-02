#include <bits/stdc++.h>
using namespace std;
#define int long long

bool isFine(vector<int>& freq, int rem, int lst) {
    for(int i = 0; i < 26; i++) {
        int chk = (i == lst ? rem / 2 : (rem + 1) / 2);
        if (freq[i] > chk) return false;
    }
    return true;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int n = s.size();
    vector<int> freq(26, 0);
    for(int i = 0; i < n; i++) {
        freq[s[i] - 'A']++;
    }
    for(int i = 0; i < 26; i++) {
        if (freq[i] > (n + 1) / 2) {
            cout << -1 << '\n';
            return 0;
        }
    }
    vector<char> ans(n);
    int lst = -1;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < 26; j++) {
            if (freq[j] == 0) continue;
            if (j == lst) continue;
            freq[j]--;
            if (isFine(freq, n - i - 1, j)) {
                ans[i] = char('A' + j);
                lst = j;
                break;
            }
            freq[j]++;
        }
    }
    for(int i = 0; i < n; i++) cout << ans[i];
    cout << '\n';
}
