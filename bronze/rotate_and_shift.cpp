// Problem: Rotate and Shift
// Contest: USACO 2023 US Open Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1325

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, t;

    cin >> n >> k >> t;

    vector<int> swaps(k);

    for (int i = 0; i < k; i++) {
        cin >> swaps[i];
    }

    if (k == 1) {
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                cout << " ";
            }

            cout << i;
        }

        return 0;
    }

    vector<int> outcome(n);

    for (int i = 0; i < n; i++) {
        int idx = lower_bound(swaps.begin(), swaps.end(), i + 1) - swaps.begin() - 1;
        int dist = i - swaps[idx];
        int gap = (idx == k - 1 ? n : swaps[idx + 1]) - swaps[idx];

        if (dist > t) {
            outcome[i] = i;
        } else {
            outcome[(i + ((t - dist + gap - 1) / gap) * gap) % n] = i;
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }

        cout << outcome[i];
    }

    return 0;
}
