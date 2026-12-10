// Problem: Potion Farming
// Contest: USACO January 2024 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1375

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<int> potions(n);

    for (int i = 0; i < n; i++) {
        cin >> potions[i];

        potions[i] -= 1;
    }

    vector<vector<int>> tree(n);

    for (int i = 0; i < n - 1; i++) {
        int a, b;

        cin >> a >> b;

        tree[a - 1].push_back(b - 1);
        tree[b - 1].push_back(a - 1);
    }

    vector<bool> visited(n, false);
    vector<pair<int, int>> depth(n);
    vector<int> parent(n);
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0] = true;
    depth[0] = {0, 0};
    parent[0] = 0;

    while (not q.empty()) {
        int node = q.front().first;
        int node_depth = q.front().second;
        q.pop();

        for (int i = 0; i < tree[node].size(); i++) {
            if (not visited[tree[node][i]]) {
                visited[tree[node][i]] = true;
                parent[tree[node][i]] = node;
                depth[tree[node][i]] = {node_depth + 1, tree[node][i]};
                q.push({tree[node][i], node_depth + 1});
            }
        }
    }

    sort(depth.begin(), depth.end());

    vector<int> leafs;
    vector<int> unused(n, 0);

    for (int i = 0; i < n; i++) {
        if (i != 0 and tree[i].size() == 1) {
            leafs.push_back(i);
            unused[i] += 1;
        }
    }

    potions.resize(leafs.size());
    vector<int> remaining(n, 0);

    for (int i = 0; i < leafs.size(); i++) {
        remaining[potions[i]] += 1;
    }

    int farmed = 0;

    for (int i = n - 1; i >= 0; i--) {
        int node = depth[i].second;

        if (remaining[node] > 0 and unused[node] > 0) {
            farmed += min(remaining[node], unused[node]);
            unused[parent[node]] += max(0, unused[node] - remaining[node]);
        } else {
            unused[parent[node]] += unused[node];
        }
    }

    cout << farmed;

    return 0;
}
