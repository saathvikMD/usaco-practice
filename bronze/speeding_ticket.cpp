// Problem: Speeding Ticket
// Contest: USACO December 2015 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=568

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<pair<int, int>> road(n);
    int prev = 0;

    for (int i = 0; i < n; i++) {
        int pos, speed;

        cin >> pos >> speed;

        prev += pos;
        road[i].first = prev;
        road[i].second = speed;
    }

    vector<pair<int, int>> driving(m);
    prev = 0;

    for (int i = 0; i < m; i++) {
        int pos, speed;

        cin >> pos >> speed;

        prev += pos;
        driving[i].first = prev;
        driving[i].second = speed;
    }

    int road_segment = 0;
    int driving_segment = 0;
    int speeding = 0;

    while (road_segment < n and driving_segment < m) {
        speeding = max(speeding, driving[driving_segment].second - road[road_segment].second);
        if (driving[driving_segment].first < road[road_segment].first) {
            driving_segment += 1;
        } else if (driving[driving_segment].first == road[road_segment].first) {
            road_segment += 1;
            driving_segment += 1;
        } else {
            road_segment += 1;
        }
    }

    cout << speeding;

    return 0;
}
