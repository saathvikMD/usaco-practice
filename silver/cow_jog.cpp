// Problem: Cow Jog
// Contest: USACO December 2014 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=493

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("cowjog.in", "r", stdin);
    freopen("cowjog.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, t;

    cin >> n >> t;

    vector<pair<long long, long long>> cows(n);

    for (long long i = 0; i < n; i++) {
        cin >> cows[i].first >> cows[i].second;
    }

    sort(cows.begin(), cows.end());

    long long prev = LLONG_MAX;
    long long groups = 0;

    for (int i = n - 1; i >= 0; i--) {
        if (cows[i].first + cows[i].second * t < prev) {
            groups += 1;
            prev = cows[i].first + cows[i].second * t;
        }
    }

    cout << groups;

    return 0;
}
