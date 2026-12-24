// Problem: Transforming Pairs
// Contest: USACO February 2025 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1496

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

        long long a, b, c, d;

        cin >> a >> b >> c >> d;

        long long operations = 0;

        while (true) {
            if (c == d or (c == a and d == b) or (c < a or d < b)) {
                break;
            }

            if (c > d) {
                if (d == b and (c - a) % b == 0) {
                    operations += (c - a) / b;
                    c = a;

                    break;
                }

                operations += (c - 1) / d;
                c -= ((c - 1) / d) * d;
            } else {
                if (c == a and (d - b) % a == 0) {
                    operations += (d - b) / a;
                    d = b;

                    break;
                }

                operations += (d - 1) / c;
                d -= ((d - 1) / c) * c;
            }


        }

        if (c == a and d == b) {
            cout << operations;
        } else {
            cout << -1;
        }
    }

    return 0;
}
