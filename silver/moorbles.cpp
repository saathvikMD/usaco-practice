// USACO 2024 February Contest, Silver
// Problem 3. Moorbles
// https://usaco.org/index.php?page=viewproblem2&cpid=1400

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        int n, m, k;

        cin >> n >> m >> k;

        vector<vector<int>> options(m, vector<int>(k));
        vector<pair<int, int>> optimal(m);
        vector<int> prefix(m);
        vector<int> reverse(m);
        int least_loss = 0;
        bool possible = true;

        for (int i = 0; i < m; i++) {
            int min_evens = INT_MAX;
            int max_even = 0;
            int min_odds = INT_MAX;
            int max_odd = 0;

            for (int j = 0; j < k; j++) {
                cin >> options[i][j];

                if (options[i][j] % 2 == 0) {
                    min_evens = min(min_evens, options[i][j]);
                    max_odd = max(max_odd, options[i][j]);
                } else {
                    min_odds = min(min_odds, options[i][j]);
                    max_even = max(max_even, options[i][j]);
                }
            }

            if (min_evens == INT_MAX) {
                max_odd = -min_odds;
            } else if (min_odds == INT_MAX) {
                max_even = -min_evens;
            }

            optimal[i] = {max_even, max_odd};

            least_loss += min(max_even, max_odd);
            prefix[i] = least_loss;

            if (least_loss >= n) {
                possible = false;
            }
        }

        if (not possible) {
            cout << -1;
        } else {
            reverse[m - 1] = prefix[m - 1];

            for (int i = m - 2; i >= 0; i--) {
                reverse[i] = max(prefix[i], reverse[i + 1]);
            }

            int extra_loss = 0;

            for (int i = 0; i < m; i++) {
                if (i > 0) {
                    cout << " ";
                }

                int extra = optimal[i].first - min(optimal[i].first, optimal[i].second);

                if (reverse[i] + extra_loss + extra < n) {
                    extra_loss += extra;
                    
                    cout << "Even";
                } else {
                    cout << "Odd";
                }
            }
        }
    }

    return 0;
}
