#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i, s, e) for(int i = s;i<e;i++)
#define ar array<int, 3>
signed main()
{
    int n;cin>>n;
    map<int, vector<ar>> tadd;
    for(int i = 0; i < n; i++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        tadd[x1].push_back({y1, -1, -1});
        tadd[x1].push_back({y2, 1, -1});
        tadd[x2].push_back({y1, -1, 1});
        tadd[x2].push_back({y2, 1, 1});
    }
    vector<int> x;
    vector<vector<ar>> add;
    for(auto [xx, v]: tadd) {
        add.emplace_back();
        for(auto j: v) {
            add.back().push_back(j);
        }
        x.push_back(xx);
    }
    #define pii pair<int, int>
    multiset<pii> cur;
    int m = add.size();
    for(int i = 0; i < m; i++) {
        for(auto [y, lh, rm]: add[i]) {
            if (rm == -1) cur.insert({y, lh});
        }
        int sz = (int)cur.size() / 2;
        if (sz >= n - 1) {
            int cnt = 0;
            for(auto [y, lh]: cur) {
                if (lh == -1) cnt++;
                if (cnt >= n - 1) {
                    cout << x[i] << " " << y << '\n';
                    return 0;
                }
                if (lh == 1) cnt--;
            }
        }
        for(auto [y, lh, rm]: add[i]) {
            if (rm == 1) cur.erase(cur.find({y, lh}));
        }
    }
    cout << "-1 -1\n";
    return 0;
}
