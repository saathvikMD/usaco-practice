// Problem: Cities and States
// Contest: USACO December 2016 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=667

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("citystate.in", "r", stdin);
    freopen("citystate.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> counts(26 * 26, vector<int> (26 * 26, 0));
    long long pairs = 0;

    for (int i = 0; i < n; i++) {
        string city, state;

        cin >> city >> state;

        int city_index = (city[0] - 'A') * 26 + (city[1] - 'A');
        int state_index = (state[0] - 'A') * 26 + (state[1] - 'A');

        if (city_index != state_index) {
            counts[city_index][state_index] += 1;
            pairs += counts[state_index][city_index];
        }
    }

    cout << pairs;

    return 0;
}
