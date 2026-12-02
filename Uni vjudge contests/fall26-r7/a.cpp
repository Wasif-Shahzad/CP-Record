#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("photo.in", "r", stdin);
    freopen("photo.out", "w", stdout);
    int n;
    cin >> n;
    vector<int> b(n - 1);
    for(int i = 0; i < n - 1; i++) {
        cin >> b[i];
    }
    vector<int> ans(n);
    for(int i = 1; i < b[0]; i++) {
        vector<int> done(n + 1, 0);
        done[i] = 1;
        vector<int> cur = {i};
        bool bad = false;
        for(int j = 1; j < n; j++) {
            int rem = b[j - 1] - cur.back();
            if (rem <= 0 || rem > n || done[rem]) {
                bad = true;
                break;
            }
            done[rem] = 1;
            cur.push_back(rem);
        }
        if (!bad) {
            ans = cur;
            break;
        }
    }
    for(int i: ans) {
        cout << i;
        if (i != ans.back()) cout << " ";
    }
    cout << '\n';
}
