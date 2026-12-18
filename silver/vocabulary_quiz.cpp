// Problem: Vocabulary Quiz
// Contest: USACO February 2025 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1495

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<int> count(n + 1);
    vector<int> length(n + 1, 0);
    vector<int> parent(n + 1, 0);
    parent[0] = -1;

    for (int i = 0; i < n; i++) {
        int prev;

        cin >> prev;

        count[prev] += 1;
        length[i + 1] = length[prev] + 1;
        parent[i + 1] = prev;
    }

    int m = 0;

    for (int i = 0; i <= n; i++) {
        if (count[i] == 0) {
            m += 1;
        }
    }

    int remaining = m;

    for (int i = 0; i < m; i++) {
        if (i > 0) {
            cout << "\n";
        }

        int word;

        cin >> word;

        if (remaining == 1) {
            cout << 0;
        } else {
            int pos = word;

            while (count[pos] <= 1) {
                pos = parent[pos];
            }

            cout << length[pos] + 1;

            count[pos] -= 1;
        }

        remaining -= 1;
    }

    return 0;
}
