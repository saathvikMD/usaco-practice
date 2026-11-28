// Problem: Circular Barn
// Contest: USACO February 2016 Gold
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=621

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("cbarn.in", "r", stdin);
    freopen("cbarn.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int start = 0;

    for (int i = 0; i < n; i++) {
        int total = 0;
        bool possible = true;

        for (int j = 0; j < n; j++) {
            total += a[(j + i) % n] - 1;

            if (total < 0) {
                possible = false;

                break;
            }
        }

        if (possible) {
            start = i;

            break;
        }
    }

    long long total = 0;
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < a[(i + start) % n]; j++) {
            pq.push(i);
        }

        total += (i - pq.top()) * (i - pq.top());
        pq.pop();
    }

    cout << total;

    return 0;
}
