#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

const int N = 32000, mod = 998244353;
vector<int> isPrime(N, 1);
vector<int> primes;

vector<int> pf(int n) {
    vector<int> res;
    for(int i: primes) {
        if (i * i > n) break;
        if (n % i == 0) res.push_back(i);
        while (n % i == 0) {
            n /= i;
        }
    }
    if (n > 1) res.push_back(n);
    return res;
}

int power(int a, int b) {
    int ans = 1;
    while (b > 0) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b /= 2;
    }
    return ans;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(int &i: a) cin >> i;
    int ans = 1;
    auto get = [&] (int x, int l, int r) -> int {
        return r / x - (l - 1) / x;
    };
    for(int i = 1; i < n; i++) {
        if (a[i - 1] % a[i]) {
            cout << 0 << '\n';
            return;
        }
        vector<int> cur = pf(a[i - 1] / a[i]);
        int k = cur.size(), bad = 0;
        for(int mask = 1; mask < (1 << k); mask++) {
            int pc = __builtin_popcount(mask);
            int p = 1;
            for(int j = 0; j < k; j++) {
                if ((1 << j) & mask) p *= cur[j];
            }
            int here = get(p * a[i], a[i], m);
            if (pc & 1) bad += here;
            else bad -= here;
        }
        int tot = get(a[i], a[i], m);
        tot -= bad;
        if (a[i] == 1) {
            for(int j = i + 1; j < n; j++) {
                if (a[j] != 1) {
                    cout << 0 << '\n';
                    return;
                }
            }
            ans = ans * tot % mod;
            int rem = n - i - 1;
            int left = power(m, rem);
            ans = ans * left % mod;
            break;
        }
        ans = ans * tot % mod;
    }
    cout << ans << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    isPrime[0] = isPrime[1] = 0;
    for(int i = 2; i < N; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
            for(int j = i * i; j < N; j += i) isPrime[j] = 0;
        }
    }
    while (t--) {
        solve();
    }
}
