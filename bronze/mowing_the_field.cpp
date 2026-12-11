// Problem: Mowing the Field
// Contest: USACO January 2016 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=593

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("mowing.in", "r", stdin);
    freopen("mowing.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> graph(2001, vector<int>(2001, -1));
    int maximum = INT_MAX;
    int x = 1000, y = 1000;
    int time = 0;

    for (int i = 0; i < n; i++) {
        char dir;
        int steps;

        cin >> dir >> steps;

        for (int j = 0; j < steps; j++) {
            if (dir == 'N') {
                y += 1;
            } else if (dir == 'S') {
                y -= 1;
            } else if (dir == 'E') {
                x += 1;
            } else {
                x -= 1;
            }

            time += 1;

            if (graph[x][y] != -1) {
                maximum = min(maximum, time - graph[x][y]);
            }

            graph[x][y] = time;
        }
    }

    cout << (maximum == INT_MAX ? -1 : maximum);

    return 0;
}
