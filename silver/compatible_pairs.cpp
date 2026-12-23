// Problem: Compatible Pairs
// Contest: USACO 2025 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1519

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, a, b;

    cin >> n >> a >> b;

    vector<long long> cows(n);
    unordered_map<long long, long long> reference;

    for (int i = 0; i < n; i++) {
        long long count, id;

        cin >> count >> id;

        cows[i] = id;
        reference[id] = count;
    }

    sort(cows.begin(), cows.end());
    long long ans = 0;

    for (int i = n - 1; i >= 0; i--) {
        if (reference[cows[i]] > 0 and cows[i] == a / 2 and (a / 2) * 2 == a) {
            ans += reference[cows[i]] / 2;
            reference[cows[i]] -= (reference[cows[i]] / 2) * 2;
        }

        if (reference[cows[i]] > 0 and reference.count(a - cows[i]) and reference[a - cows[i]] > 0 and a - cows[i] != cows[i]) {
            long long pairs = min(reference[cows[i]], reference[a - cows[i]]);
            ans += pairs;

            reference[cows[i]] -= pairs;
            reference[a - cows[i]] -= pairs;
        }

        if (reference[cows[i]] > 0 and cows[i] == b / 2 and (b / 2) * 2 == b) {
            ans += reference[cows[i]] / 2;
            reference[cows[i]] -= (reference[cows[i]] / 2) * 2;
        }

        if (reference[cows[i]] > 0 and reference.count(b - cows[i]) and reference[b - cows[i]] > 0 and b - cows[i] != cows[i]) {
            long long pairs = min(reference[cows[i]], reference[b - cows[i]]);
            ans += pairs;

            reference[cows[i]] -= pairs;
            reference[b - cows[i]] -= pairs;
        }
    }

    cout << ans;
}
