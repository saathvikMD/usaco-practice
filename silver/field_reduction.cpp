// Problem: Field Reduction
// Contest: USACO 2016 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=642

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("reduce.in", "r", stdin);
    freopen("reduce.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<pair<int, int>> x(n);
    vector<pair<int, int>> y(n);

    for (int i = 0; i < n; i++) {
        int x_val, y_val;

        cin >> x_val >> y_val;

        x[i] = {x_val, i};
        y[i] = {y_val, i};
    }

    sort(x.begin(), x.end());
    sort(y.begin(), y.end());

    int area = INT_MAX;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 4; k++) {
                vector<int> used;

                int left = 0;
                int right = n - 1;
                int top = n - 1;
                int bottom = 0;

                for (int direction : {i, j, k}) {
                    while (find(used.begin(), used.end(), x[left].second) != used.end()) {
                        left += 1;
                    }
                    while (find(used.begin(), used.end(), x[right].second) != used.end()) {
                        right -= 1;
                    }
                    while (find(used.begin(), used.end(), y[top].second) != used.end()) {
                        top -= 1;
                    }
                    while (find(used.begin(), used.end(), y[bottom].second) != used.end()) {
                        bottom += 1;
                    }

                    if (direction == 0) {
                        used.push_back(x[left].second);
                        left += 1;
                    } else if (direction == 1) {
                        used.push_back(x[right].second);
                        right -= 1;
                    } else if (direction == 2) {
                        used.push_back(y[top].second);
                        top -= 1;
                    } else {
                        used.push_back(y[bottom].second);
                        bottom += 1;
                    }
                }
                
                while (find(used.begin(), used.end(), x[left].second) != used.end()) {
                    left += 1;
                }
                while (find(used.begin(), used.end(), x[right].second) != used.end()) {
                    right -= 1;
                }
                while (find(used.begin(), used.end(), y[top].second) != used.end()) {
                    top -= 1;
                }
                while (find(used.begin(), used.end(), y[bottom].second) != used.end()) {
                    bottom += 1;
                }

                area = min(area, (x[right].first - x[left].first) * (y[top].first - y[bottom].first));
            }
        }
    }

    cout << area;

    return 0;
}
