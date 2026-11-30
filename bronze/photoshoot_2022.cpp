// Problem: Photoshoot
// Contest: USACO 2022 US Open Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1227

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string original;

    cin >> n >> original;

    string prev = "GG";
    int swaps = -1;

    for (int i = 0; i < n; i += 2) {
        if (original[i] != original[i + 1]) {
            if (original[i] == prev[0] and original[i + 1] == prev[1]) {
                continue;
            } else {
                prev = original[i];
                prev += original[i + 1];

                swaps += 1;
            }
        }
    }

    if (prev[0] == 'G') {
        swaps += 1;
    }

    cout << max(0, swaps);

    return 0;
}
