// Problem: More Cow Photos
// Contest: USACO 2025 US Open Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1516

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        int n;

        cin >> n;

        vector<int> cows(n);

        for (int i = 0; i < n; i++) {
            cin >> cows[i];
        }

        sort(cows.begin(), cows.end());

        bool passed = false;
        int prev = n + 1;
        int count = 1;
        int top = cows.back();

        for (int i = n - 1; i >= 0; i--) {
            if (cows[i] != top) {
                if (prev == cows[i] and not passed) {
                    count += 2;
                    passed = true;
                } else {
                    if (prev != cows[i]) {
                        passed = false;
                        prev = cows[i];
                    }
                }
            }
        }

        cout << count;
    }

    return 0;
}
