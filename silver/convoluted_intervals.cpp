// Problem: Convoluted Intervals
// Contest: USACO December 2021 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1160

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<int> starts(m + 1, 0);
    vector<int> ends(m + 1, 0);
    vector<long long> start_combos(2 * m + 1, 0);
    vector<long long> end_combos(2 * m + 1, 0);

    for (int i = 0; i < n; i++) {
        int a, b;

        cin >> a >> b;

        starts[a] += 1;
        ends[b] += 1;
    }

    for (int i = 0; i < m + 1; i++) {
        for (int j = 0; j < m + 1; j++) {
            start_combos[i + j] += 1LL * starts[i] * starts[j];
            end_combos[i + j] += 1LL * ends[i] * ends[j];
        }
    }

    long long valid = 0;

    for (int i = 0; i < 2 * m + 1; i++) {
        valid += start_combos[i];

        if (i > 0) {
            cout << "\n";
        }

        cout << valid;

        valid -= end_combos[i];
    }

    return 0;
}
