#include <iostream>
#include <string>
using namespace std;
bool vis[6][6];
int r = 3, c = 3;
char grid[3][3] = {
    {'c', 'a', 't'},
    {'o', 'r', 's'},
    {'d', 'e', 'n'}
};

bool solve(int i, int j, int k, string sofar, string req) {
    if (k == (int)req.size()) return true;
    if (i < 0 || j < 0 || i >= r || j >= c) return false;
    // cout << i << " " << j << " " << sofar << '\n';
    if (vis[i][j]) return false;
    if (req[k] != grid[i][j]) return false;
    sofar += grid[i][j];
    k++;
    vis[i][j] = 1;
    if (solve(i - 1, j, k, sofar, req)) return true;
    if (solve(i + 1, j, k, sofar, req)) return true;
    if (solve(i, j - 1, k, sofar, req)) return true;
    if (solve(i, j +1, k, sofar, req)) return true;
    vis[i][j] = 0;
    return false;
}

bool exists(string word) {
    for(int i = 0; i < r; i++) {
        for(int j = 0;j  < c; j++) {
            if (solve(i, j, 0, "", word)) return true;
        }
    }
    return false;
}

int main() {
    cout << exists("code") << '\n';
    cout << exists("cac") << '\n';
}
