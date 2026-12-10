// Problem: Find and Replace
// Contest: USACO January 2023 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1278

#include <bits/stdc++.h>
using namespace std;

int convert(char c) {
    return ((c >= 'a' and c <= 'z') ? c - 'a' : c - 'A' + 26);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        string a;
        string b;

        cin >> a >> b;

        vector<int> out(52, -1);
        vector<int> in(52, -0);
        vector<bool> chars(52, false);
        vector<vector<int>> graph(52, vector<int>());
        int edges = 0;
        bool possible = true;

        for (int i = 0; i < a.size(); i++) {
            chars[convert(b[i])] = true;

            if (out[convert(a[i])] == -1) {
                out[convert(a[i])] = convert(b[i]);

                if (a[i] != b[i]) {
                    graph[convert(a[i])].push_back(convert(b[i]));
                    in[convert(b[i])] += 1;
                    edges += 1;
                }
            } else if (out[convert(a[i])] != convert(b[i])) {
                possible = false;

                cout << -1;

                break;
            }
        }

        if (a != b and accumulate(chars.begin(), chars.end(), 0) == 52) {
            cout << -1;

            possible = false;
        }

        if (possible) {
            vector<int> original_in = in;
            vector<bool> visited(52, false);
            queue<int> q;

            for (int i = 0; i < 52; i++) {
                if (in[i] == 0) {
                    q.push(i);
                }
            }

            int cycles = 0;

            while (not q.empty()) {
                int current = q.front();
                q.pop();

                visited[current] = true;

                if (not graph[current].empty()) {
                    in[graph[current][0]] -= 1;

                    if (in[graph[current][0]] == 0) {
                        q.push(graph[current][0]);
                    }
                }
            }

            for (int i = 0; i < 52; i++) {
                if (not visited[i]) {
                    int current = i;
                    bool extra = false;

                    while (not visited[current]) {
                        if (original_in[current] > 1) {
                            extra = true;
                        }

                        visited[current] = true;
                        current = graph[current][0];
                    }

                    if (not extra) {
                        cycles += 1;
                    }
                }
            }

            cout << edges + cycles;
        }
    }

    return 0;
}
