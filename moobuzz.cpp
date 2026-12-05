// Problem: MooBuzz
// Contest: USACO December 2019 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=966

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("moobuzz.in", "r", stdin);
    freopen("moobuzz.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    int low = 0;
    int high = 2000000000;
    int ans = INT_MAX;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        int numbers = mid - (mid / 3 + mid / 5 - mid / 15);

        if (numbers >= n) {
            ans = min(ans, mid);
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << ans;

    return 0;
}
