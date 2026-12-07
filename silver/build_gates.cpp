// Problem: Build Gates
// Contest: USACO January 2016 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=596

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("gates.in", "r", stdin);
    freopen("gates.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string steps;

    cin >> n >> steps;

    static bool grid[2002][2002][4];
    static bool visited[2002][2002];

    for (int i = 0; i < 2002; i++) {
        for (int j = 0; j < 2002; j++) {
            visited[i][j] = false;
            grid[i][j][0] = true;
            grid[i][j][1] = true;
            grid[i][j][2] = true;
            grid[i][j][3] = true;
        }
    }

    int x = 0, y = 0;
    int offset = 1001;

    for (int i = 0; i < n; i++) {
        if (steps[i] == 'N') {
            grid[x + offset - 1][y + offset][1] = false;
            grid[x + offset][y + offset][3] = false;
            y += 1;
        } else if (steps[i] == 'E') {
            grid[x + offset][y + offset - 1][0] = false;
            grid[x + offset][y + offset][2] = false;
            x += 1;
        } else if (steps[i] == 'S') {
            grid[x + offset - 1][y + offset - 1][1] = false;
            grid[x + offset][y + offset - 1][3] = false;
            y -= 1;
        } else if (steps[i] == 'W') {
            grid[x + offset - 1][y + offset - 1][0] = false;
            grid[x + offset - 1][y + offset][2] = false;
            x -= 1;
        }
    }

    int groups = 0;

    for (int i = 1; i < 2001; i++) {
        for (int j = 1; j < 2001; j++) {
            if (not visited[i][j]) {
                groups += 1;

                queue<pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = true;

                while (not q.empty()) {
                    int x = q.front().first, y = q.front().second;
                    q.pop();

                    if (y < 2000 and not visited[x][y + 1] and grid[x][y][0]) {
                        q.push({x, y + 1});
                        visited[x][y + 1] = true;
                    }

                    if (x < 2000 and not visited[x + 1][y] and grid[x][y][1]) {
                        q.push({x + 1, y});
                        visited[x + 1][y] = true;
                    }

                    if (y > 1 and not visited[x][y - 1] and grid[x][y][2]) {
                        q.push({x, y - 1});
                        visited[x][y - 1] = true;
                    }

                    if (x > 1 and not visited[x - 1][y] and grid[x][y][3]) {
                        q.push({x - 1, y});
                        visited[x - 1][y] = true;
                    }
                }
            }
        }
    }

    cout << groups - 1;

    return 0;
}
