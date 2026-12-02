#include <bits/stdc++.h>

int main() {
    int r, n, m;
    std::cin >> r >> n >> m;
    if (n > 2 * r || m > 2 * r) {
        std::cout << "NO\n";
    } else {
        long double perp = sqrtl(4 * r * r - n * n);
        if (perp >= m) std::cout << "YES\n";
        else std::cout << "NO\n";
    }
}
