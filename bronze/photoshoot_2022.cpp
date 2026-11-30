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

    string s = "";
    string prev = "GG";

    for (int i = 0; i < n; i += 2) {
        if (original[i] != original[i + 1]) {
            if (original[i] == prev[0] and original[i + 1] == prev[1]) {
                continue;
            } else {
                s += original[i];
                s += original[i + 1];
                prev = original[i];
                prev += original[i + 1];
            }
        }
    }

    n = s.length();
    int swaps = 0;

    while (true) {
        int latest = -1;

        for (int i = 0; i < n; i += 2) {
            if (s[i] == 'G' and s[i + 1] == 'H') {
                latest = i;
            }
        }

        if (latest == -1) {
            break;
        }

        int front = -1;

        for (int i = 0; i < n; i += 2) {
            if (s[i] == 'H' and s[i + 1] == 'G') {
                front = i;
            } else {
                break;
            }
        }

        if (front != -1) {
            reverse(s.begin(), s.begin() + front + 2);
            swaps += 1;
        }

        reverse(s.begin(), s.begin() + latest + 2);
        swaps += 1;
    }

    cout << swaps;

    return 0;
}
