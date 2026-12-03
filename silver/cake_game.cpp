// Problem: Cake Game
// Contest: USACO December 2024 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1446

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        int n;

        cin >> n;

        vector<int> cakes(n);
        long long bessie = 0;
        long long curr_elsie = 0;

        for (int i = 0; i < n; i++) {
            cin >> cakes[i];

            bessie += cakes[i];

            if (i >= n - (n / 2 - 1)) {
                curr_elsie += cakes[i];
            }
        }

        long long elsie = curr_elsie;

        for (int i = 0; i < n / 2 - 1; i++) {
            curr_elsie += cakes[i] - cakes[n - (n / 2 - 1) + i];
            elsie = max(elsie, curr_elsie);
        }

        bessie -= elsie;

        if (iteration > 0) {
            cout << "\n";
        }

        cout << bessie << " " << elsie;
    }

    return 0;
}
