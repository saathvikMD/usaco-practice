// Problem: The Moo Particle
// Contest: USACO 2020 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1040

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("moop.in", "r", stdin);
    freopen("moop.out", "w", stdout);
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<pair<int, int>> particles(n);

    for (int i = 0; i < n; i++) {
        cin >> particles[i].first >> particles[i].second;
    }

    sort(particles.begin(), particles.end());

    vector<int> minimum(n);
    vector<int> maximum(n);
    int prev_min = INT_MAX;
    int prev_max = INT_MIN;

    for (int i = 0; i < n; i++) {
        prev_min = min(prev_min, particles[i].second);
        prev_max = max(prev_max, particles[n - 1 - i].second);

        minimum[i] = prev_min;
        maximum[n - 1 - i] = prev_max;
    }

    int components = 1;

    for (int i = 0; i < n - 1; i++) {
        if (minimum[i] > maximum[i + 1]) {
            components += 1;
        }
    }

    cout << components;

    return 0;
}
