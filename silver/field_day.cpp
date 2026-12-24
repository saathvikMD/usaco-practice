// Problem: Field Day
// Contest: USACO 2023 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1327

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, n;

    cin >> c >> n;

    vector<int> teams(n);
    vector<int> distance(1 << c, -1);
    queue<int> remaining;

    for (int i = 0; i < n; i++) {
        string s;

        cin >> s;

        int bits = 0;

        for (int j = 0; j < c; j++) {
            bits = bits * 2 + (s[j] == 'H');
        }

        teams[i] = bits;
        remaining.push(bits ^ ((1 << c) - 1));
        distance[bits ^ ((1 << c) - 1)] = c;
    }

    while (not remaining.empty()) {
        int bits = remaining.front();
        remaining.pop();

        for (int i = 0; i < c; i++) {
            if (distance[bits ^ (1 << i)] == -1) {
                remaining.push(bits ^ (1 << i));
                distance[bits ^ (1 << i)] = distance[bits] - 1;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << "\n";
        }

        cout << distance[teams[i]];
    }
}
