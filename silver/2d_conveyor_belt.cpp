// Problem: 2D Conveyor Belt
// Contest: USACO December 2024 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1448

#include <bits/stdc++.h>
using namespace std;

int convert(char c) {
    if (c == 'U') {
        return 0;
    } else if (c == 'R') {
        return 1;
    } else if (c == 'D') {
        return 2;
    } else {
        return 3;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;

    cin >> n >> q;

    vector<vector<int>> grid(n, vector<int>(n, -1));
    vector<pair<int, int>> queries(q);

    for (int i = 0; i < q; i++) {
        int r, c;
        char dir;

        cin >> r >> c >> dir;

        grid[r - 1][c - 1] = convert(dir);
        queries[i] = {r - 1, c - 1};
    }

    vector<int> unusable_count(q, 0);

    int usable = 0;
    queue<pair<int, int>> remaining;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    for (int r = 0; r < n; r++) {
        if ((grid[r][0] == 3 or grid[r][0] == -1) and not visited[r][0]) {
            usable += 1;
            remaining.push({r, 0});
            visited[r][0] = true;
        }

        if ((grid[r][n - 1] == 1 or grid[r][n - 1] == -1) and not visited[r][n - 1]) {
            usable += 1;
            remaining.push({r, n - 1});
            visited[r][n - 1] = true;
        }

        if ((grid[0][r] == 0 or grid[0][r] == -1) and not visited[0][r]) {
            usable += 1;
            remaining.push({0, r});
            visited[0][r] = true;
        }

        if ((grid[n - 1][r] == 2 or grid[n - 1][r] == -1) and not visited[n - 1][r]) {
            usable += 1;
            remaining.push({n - 1, r});
            visited[n - 1][r] = true;
        }
    }

    for (int i = q - 1; i >= 0; i--) {
        while (not remaining.empty()) {
            int r = remaining.front().first;
            int c = remaining.front().second;
            remaining.pop();

            if (r > 0 and (grid[r - 1][c] == -1 or grid[r - 1][c] == 2) and not visited[r - 1][c]) {
                remaining.push({r - 1, c});
                visited[r - 1][c] = true;
                usable += 1;
            }

            if (r < n - 1 and (grid[r + 1][c] == -1 or grid[r + 1][c] == 0) and not visited[r + 1][c]) {
                remaining.push({r + 1, c});
                visited[r + 1][c] = true;
                usable += 1;
            }

            if (c > 0 and (grid[r][c - 1] == -1 or grid[r][c - 1] == 1) and not visited[r][c - 1]) {
                remaining.push({r, c - 1});
                visited[r][c - 1] = true;
                usable += 1;
            }

            if (c < n - 1 and (grid[r][c + 1] == -1 or grid[r][c + 1] == 3) and not visited[r][c + 1]) {
                remaining.push({r, c + 1});
                visited[r][c + 1] = true;
                usable += 1;
            }
        }

        unusable_count[i] = n * n - usable;

        int r = queries[i].first;
        int c = queries[i].second;
        bool possible = (r == 0 or r == n - 1 or c == 0 or c == n - 1);
        grid[r][c] = -1;

        if (r > 0 and visited[r - 1][c]) {
            possible = true;
        } else if (r < n - 1 and visited[r + 1][c]) {
            possible = true;
        } else if (c > 0 and visited[r][c - 1]) {
            possible = true;
        } else if (c < n - 1 and visited[r][c + 1]) {
            possible = true;
        }

        if (possible and not visited[r][c]) {
            remaining.push({queries[i].first, queries[i].second});
            visited[queries[i].first][queries[i].second] = true;
            usable += 1;
        }
    }

    for (int i = 0; i < q; i++) {
        if (i > 0) {
            cout << "\n";
        }

        cout << unusable_count[i];
    }

    return 0;
}
