// Problem: Modern Art 2
// Contest: USACO 2017 US Open Gold
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=743

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("art2.in", "r", stdin);
    freopen("art2.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<int> painting(n);
    vector<pair<int, int>> intervals(n + 1, {INT_MAX, 0});

    for (int i = 0; i < n; i++) {
        int color;

        cin >> color;

        if (color != 0) {
            painting[i] = color;

            if (intervals[color].first == INT_MAX) {
                intervals[color].first = i;
            }

            intervals[color].second = i;
        }
    }

    int iterations = 0;
    stack<int> s;

    for (int i = 0; i < n; i++) {
        int color = painting[i];

        if (color != 0) {
            if (intervals[color].first == i) {
                s.push(color);
                
            }

            iterations = max(iterations, (int) s.size());

            if (s.top() != color or s.empty()) {
                iterations = -1;

                break;
            }

            if (intervals[color].second == i) {
                s.pop();
            }
        } else if (not s.empty()) {
            iterations = -1;

            break;
        }
    }

    cout << iterations;

    return 0;
}
