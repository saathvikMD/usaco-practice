// Problem: Bessie Goes Moo
// Contest: USACO 2015 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=549

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("bgm.in", "r", stdin);
    freopen("bgm.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<vector<int>> options(26, vector<int>(7, 0));

    for (int i = 0; i < n; i++) {
        char s;
        int option;

        cin >> s >> option;

        options[s - 'A'][(option % 7 + 7) % 7] += 1;
    }

    long long combinations = 0;

    for (int b = 0; b < 7; b++) {
        for (int e = 0; e < 7; e++) {
            for (int s = 0; s < 7; s++) {
                for (int i = 0; i < 7; i++) {
                    for (int g = 0; g < 7; g++) {
                        for (int o = 0; o < 7; o++) {
                            for (int m = 0; m < 7; m++) {
                                if ((b + 2 * e + 2 * s + i) % 7 == 0 or (g + o + e + s) % 7 == 0 or (m + 2 * o) % 7 == 0) {
                                    combinations += 1LL * options['B' - 'A'][b] * options['E' - 'A'][e] * options['S' - 'A'][s] * options['I' - 'A'][i] * options['G' - 'A'][g] * options['O' - 'A'][o] * options['M' - 'A'][m];
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    cout << combinations;

    return 0;
}
