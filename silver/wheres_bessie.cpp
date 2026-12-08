// Problem: Where's Bessie?
// Contest: USACO 2017 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=740

#include <bits/stdc++.h>
using namespace std;

bool possible(int height, int width, int x_offset, int y_offset, const vector<vector<int>> &graph) {
    int type1 = 0;
    int type2 = 0;
    int count1 = 0;
    int count2 = 0;

    vector<vector<bool>> visited(graph.size(), vector<bool>(graph.size(), false));

    for (int i = y_offset; i < height + y_offset; i++) {
        for (int j = x_offset; j < width + x_offset; j++) {
            if (not visited[i][j]) {
                if (count1 == 0) {
                    type1 = graph[i][j];
                    count1 += 1;
                } else if (graph[i][j] == type1) {
                    count1 += 1;
                } else if (count2 == 0) {
                    type2 = graph[i][j];
                    count2 += 1;
                } else if (graph[i][j] == type2) {
                    count2 += 1;
                } else {
                    return false;
                }

                visited[i][j] = true;
                queue<pair<int, int>> q;
                q.push({i, j});

                while (not q.empty()) {
                    int x = q.front().first;
                    int y = q.front().second;
                    q.pop();

                    if (x + 1 < y_offset + height and not visited[x + 1][y] and graph[x + 1][y] == graph[x][y]) {
                        visited[x + 1][y] = true;
                        q.push({x + 1, y});
                    }
                    if (x - 1 >= y_offset and not visited[x - 1][y] and graph[x - 1][y] == graph[x][y]) {
                        visited[x - 1][y] = true;
                        q.push({x - 1, y});
                    }
                    if (y + 1 < x_offset + width and not visited[x][y + 1] and graph[x][y + 1] == graph[x][y]) {
                        visited[x][y + 1] = true;
                        q.push({x, y + 1});
                    }
                    if (y - 1 >= x_offset and not visited[x][y - 1] and graph[x][y - 1] == graph[x][y]) {
                        visited[x][y - 1] = true;
                        q.push({x, y - 1});
                    }
                }
            }
        }
    }

    return (count1 == 1 and count2 >= 2) or (count2 == 1 and count1 >= 2);
}

int main() {
    freopen("where.in", "r", stdin);
    freopen("where.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> graph(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            char c;

            cin >> c;

            graph[i][j] = c - 'A';
        }
    }

    int count = 0;
    vector<vector<vector<int>>> pcls(n, vector<vector<int>>(n, vector<int>()));

    for (int height = 20; height >= 1; height--) {
        for (int width = 20; width >= 1; width--) {
            for (int i = 0; i < n - height + 1; i++) {
                for (int j = 0; j < n - width + 1; j++) {
                    vector<int> options = pcls[i][j];

                    for (int o = i; o < i + height and not options.empty(); o++) {
                        for (int k = j; k < j + width and not options.empty(); k++) {
                            for (int index = options.size() - 1; index >= 0; index--) {
                                if (find(pcls[o][k].begin(), pcls[o][k].end(), options[index]) == pcls[o][k].end()) {
                                    options.erase(options.begin() + index);
                                }
                            }
                        }
                    }

                    if (options.empty() and possible(height, width, j, i, graph)) {
                        count += 1;

                        for (int o = i; o < i + height; o++) {
                            for (int k = j; k < j + width; k++) {
                                pcls[o][k].push_back(count);
                            }
                        }
                    }
                }
            }
        }
    }

    cout << count;

    return 0;
}
