// Problem: Acowdemia II
// Contest: USACO April 2021 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1132

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, n;

    cin >> k >> n;

    vector<string> names(n);
    unordered_map<string, int> reference;

    for (int i = 0; i < n; i++) {
        cin >> names[i];
        reference[names[i]] = i;
    }

    vector<vector<string>> papers(k, vector<string>(n));

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            cin >> papers[i][j];
        }
    }

    vector<vector<int>> seniority(n, vector<int>(n, 0));

    for (int i = 0; i < k; i++) {
        int prev_decrease = -1;

        for (int j = 1; j < n; j++) {
            if (papers[i][j] < papers[i][j - 1]) {
                prev_decrease = j - 1;

                for (int o = j - 1; o >= 0; o--) {
                    seniority[reference[papers[i][j]]][reference[papers[i][o]]] = 1;
                    seniority[reference[papers[i][o]]][reference[papers[i][j]]] = -1;
                }
            } else if (prev_decrease != -1) {
                for (int o = prev_decrease; o >= 0; o--) {
                    seniority[reference[papers[i][j]]][reference[papers[i][o]]] = 1;
                    seniority[reference[papers[i][o]]][reference[papers[i][j]]] = -1;
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << "\n";
        }

        for (int j = 0; j < n; j++) {
            if (i == j) {
                cout << "B";
            } else if (seniority[i][j] == -1) {
                cout << "0";
            } else if (seniority[i][j] == 1) {
                cout << "1";
            } else {
                cout << "?";
            }
        }
    }

    return 0;
}
