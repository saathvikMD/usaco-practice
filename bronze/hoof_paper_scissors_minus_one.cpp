// Problem: Hoof Paper Scissors Minus One
// Contest: USACO 2025 US Open Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1515

#include <bits/stdc++.h>
using namespace std;

int convert(char c) {
    if (c == 'W') {
        return 1;
    } else if (c == 'L') {
        return -1;
    } else {
        return 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<vector<int>> table(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        string s;

        cin >> s;

        for (int j = 0; j < i + 1; j++) {
            table[j][i] = -convert(s[j]);
            table[i][j] = convert(s[j]);
        }
    }

    vector<int> duplicates(n + 1);
    duplicates[0] = 0;
    int val = 0;
    int prev = 0;

    for (int i = 1; i < n + 1; i++) {
        duplicates[i] = val + prev;
        prev = duplicates[i];
        val += 2;
    }

    for (int i = 0; i < m; i++) {
        if (i > 0) {
            cout << "\n";
        }

        int a, b;

        cin >> a >> b;

        vector<int> options;

        for (int j = 0; j < n; j++) {
            if (table[j][a - 1] == 1) {
                options.push_back(j);
            }
        }

        int count = options.size();

        for (int j = 0; j < options.size(); j++) {
            if (table[options[j]][b - 1] != 1) {
                count -= 1;
            }
        }

        cout << (count * (2 * n - 1) - duplicates[count]);
    }

    return 0;
}
