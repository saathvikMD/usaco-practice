// Problem: Just Green Enough
// Contest: USACO February 2021 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1112

#include <bits/stdc++.h>
using namespace std;

long long possible(const vector<vector<int>> &grass, int threshold) {
    long long total = 0;

    for (int i = 0; i < grass.size(); i++) {
        vector<bool> columns(grass.size(), true);

        for (int j = i; j < grass.size(); j++) {
            int count = 0;
            
            for (int k = 0; k < grass.size(); k++) {
                columns[k] = columns[k] and (grass[j][k] >= threshold);

                if (columns[k]) {
                    count += 1;
                    total += count;
                } else {
                    count = 0;
                }
            }
        }
    }

    return total;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> grass(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grass[i][j];
        }
    }

    cout << possible(grass, 100) - possible(grass, 101);

    return 0;
}
