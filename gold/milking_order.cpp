// Problem: Milking Order
// Contest: USACO 2018 US Open Gold
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=838

#include <bits/stdc++.h>
using namespace std;

bool possible(const vector<vector<int>>& order, int n, int m) {
    vector<vector<int>> graph(n, vector<int>());
    vector<int> indegree(n, 0);

    for (int i = 0; i < m; i++) {
        for (int j = 1; j < order[i].size(); j++) {
            graph[order[i][j - 1]].push_back(order[i][j]);
            indegree[order[i][j]] += 1;
        }
    }

    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            pq.push(i);
        }
    }

    int count = 0;

    while (not pq.empty()) {
        int cow = pq.top();
        pq.pop();
        count += 1;

        for (int i = 0; i < graph[cow].size(); i++) {
            indegree[graph[cow][i]] -= 1;

            if (indegree[graph[cow][i]] == 0) {
                pq.push(graph[cow][i]);
            }
        }
    }

    return count == n;
}

int main() {
    freopen("milkorder.in", "r", stdin);
    freopen("milkorder.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector<vector<int>> order(m, vector<int>());

    for (int i = 0; i < m; i++) {
        int count;

        cin >> count;

        for (int j = 0; j < count; j++) {
            int cow;

            cin >> cow;

            order[i].push_back(cow - 1);
        }
    }

    int low = 0;
    int high = m;
    int ans = 0;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (possible(order, n, mid)) {
            low = mid + 1;
            ans = max(mid, ans);
        } else {
            high = mid - 1;
        }
    }

    vector<vector<int>> graph(n, vector<int>());
    vector<int> indegree(n, 0);

    for (int i = 0; i < ans; i++) {
        for (int j = 1; j < order[i].size(); j++) {
            graph[order[i][j - 1]].push_back(order[i][j]);
            indegree[order[i][j]] += 1;
        }
    }

    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            pq.push(i);
        }
    }

    int count = 0;

    while (not pq.empty()) {
        int cow = pq.top();
        pq.pop();
        count += 1;

        if (count > 1) {
            cout << " ";
        }

        cout << cow + 1;

        for (int i = 0; i < graph[cow].size(); i++) {
            indegree[graph[cow][i]] -= 1;

            if (indegree[graph[cow][i]] == 0) {
                pq.push(graph[cow][i]);
            }
        }
    }

    return 0;
}
