// Problem: Bovine Genomics
// Contest: USACO 2017 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=739

#include <bits/stdc++.h>
using namespace std;

int pos(char genome) {
    if (genome == 'A') {
        return 0;
    } else if (genome == 'C') {
        return 1;
    } else if (genome == 'G') {
        return 2;
    } else {
        return 3;
    }
}

int main() {
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<string> spotty(n);
    vector<string> plain(n);

    for (int i = 0; i < n; i++) {
        cin >> spotty[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> plain[i];
    }

    int count = 0;

    for (int first = 0; first < m; first++) {
        for (int second = first + 1; second < m; second++) {
            for (int third = second + 1; third < m; third++) {
                vector<vector<vector<bool>>> visited(4, vector<vector<bool>>(4, vector<bool>(4, false)));

                for (int i = 0; i < n; i++) {
                    visited[pos(spotty[i][first])][pos(spotty[i][second])][pos(spotty[i][third])] = true;
                }

                bool possible = true;

                for (int i = 0; i < n; i++) {
                    if (visited[pos(plain[i][first])][pos(plain[i][second])][pos(plain[i][third])]) {
                        possible = false;

                        break;
                    }
                }

                if (possible) {
                    count += 1;
                }
            }
        }
    }

    cout << count;

    return 0;
}
