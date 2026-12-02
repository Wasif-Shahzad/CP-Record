#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    int x = 0;
    for(int i = 0; i < n; i += 4) {
        for(int j = 0; j < n; j += 4) {
            for(int k = i; k < i + 4; k++) {
                for(int l = j; l < j + 4; l++) {
                    a[k][l] = x++;
                }
            }
        }
    }
    for(int j = 0; j < n; j++) {
        int x = 0;
        for(int i = 0; i < n; i++) {
            x ^= a[i][j];
        }
        if (x != 0) {
            cout << -1 << '\n';
            return 0;
        }
    }
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << '\n';
    }
}
