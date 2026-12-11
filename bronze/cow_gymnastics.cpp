// Problem: Cow Gymnastics
// Contest: USACO December 2019 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=963

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, n;

    cin >> k >> n;

    vector<unordered_map<int, int>> practices(k);

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            int cow;

            cin >> cow;

            practices[i][cow - 1] = j;
        }
    }

    int count = 0;

    for (int cow1 = 0; cow1 < n; cow1++) {
        for (int cow2 = 0; cow2 < n; cow2++) {
            bool possible = true;

            for (int practice = 0; practice < k and possible; practice++) {
                possible = possible and (practices[practice][cow1] > practices[practice][cow2]);
            }

            if (possible) {
                count += 1;
            }
        }
    }

    cout << count;

    return 0;
}
