// Problem: Range Reconstruction
// Contest: USACO December 2022 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1256

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> ranges(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            cin >> ranges[i][j];
        }
    }

    vector<int> values(n, 0);

    for (int i = 1; i < n; i++) {
        values[i] = values[i - 1] + ranges[i - 1][1];

        bool possible = true;
        int minimum = values[i];
        int maximum = values[i];

        for (int j = i; j >= 0; j--) {
            minimum = min(minimum, values[j]);
            maximum = max(maximum, values[j]);

            if (maximum - minimum != ranges[j][i - j]) {
                possible = false;

                break;
            }
        }

        if (not possible) {
            values[i] -= ranges[i - 1][1] * 2;
        }


    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }

        cout << values[i];
    }

    return 0;
}
