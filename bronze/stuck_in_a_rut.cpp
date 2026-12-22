// Problem: Stuck in a Rut
// Contest: USACO December 2020 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1061

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<tuple<int, int, int>> north;
    vector<tuple<int, int, int>> east;

    for (int i = 0; i < n; i++) {
        char dir;
        int x, y;

        cin >> dir >> x >> y;

        if (dir == 'N') {
            north.push_back({x, y, i});
        } else {
            east.push_back({y, x, i});
        }
    }

    sort(north.begin(), north.end());
    sort(east.begin(), east.end());

    vector<long long> distances(n, LLONG_MAX);

    for (int i = 0; i < north.size(); i++) {
        for (int j = 0; j < east.size(); j++) {
            long long time1 = get<0>(east[j]) - get<1>(north[i]);
            long long time2 = get<0>(north[i]) - get<1>(east[j]);

            if (time1 > 0 and time2 > 0 and time1 > time2 and distances[get<2>(east[j])] > time2) {
                distances[get<2>(north[i])] = min(distances[get<2>(north[i])], time1);
            } else if (time1 > 0 and time2 > 0 and time2 > time1 and distances[get<2>(north[i])] > time2) {
                distances[get<2>(east[j])] = min(distances[get<2>(east[j])], time2);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << "\n";
        }

        if (distances[i] == LLONG_MAX) {
            cout << "Infinity";
        } else {
            cout << distances[i];
        }
    }

    return 0;
}
