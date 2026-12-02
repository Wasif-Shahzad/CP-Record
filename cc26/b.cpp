#include <bits/stdc++.h>
using namespace std;
#define int long long

int tt = 1;

void solve() {
    cout << "Case " << tt << ":\n";
    tt++;
    stack<string> back, fwd;
    back.push("http://www.lightoj.com/");
    while (true) {
        string s;
        cin >> s;
        if (s == "QUIT") break;
        if (s == "VISIT") {
            string t;
            cin >> t;
            back.push(t);
            cout << t << '\n';
            fwd = {};
            continue;
        }
        if (s == "BACK") {
            if (back.size() == 1) {
                cout << "Ignored\n";
                continue;
            }
            else {
                string tmp = back.top();
                back.pop();
                fwd.push(tmp);
            }
        } else {
            if (fwd.size() == 0) {
                cout << "Ignored\n";
                continue;
            }
            else {
                string tmp = fwd.top(); fwd.pop();
                back.push(tmp);
            }
        }
        cout << back.top() << '\n';
    }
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
