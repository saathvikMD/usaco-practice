// Problem: FEB
// Contest: USACO 2023 US Open Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1323

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;

    cin >> n >> s;

    int minimum = 0;
    int maximum = 0;
    int forced = 0;
    bool step = false;

    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1] and s[i] != 'F') {
            forced += 1;
        }
    }

    if (s[0] == 'F' or s[n - 1] == 'F') {
        step = true;
    }

    int start_length = 0;

    while (start_length < n and s[start_length] == 'F') {
        start_length += 1;
    }

    if (start_length == n) {
        cout << n;

        for (int i = 0; i < n; i++) {
            cout << "\n" << i;
        }

        return 0;
    }

    int end_length = n - 1;

    while (end_length > 0 and s[end_length] == 'F') {
        end_length -= 1;
    }

    maximum += start_length + (n - 1 - end_length);

    char prev = s[start_length];
    int length = 0;

    for (int i = start_length + 1; i <= end_length; i++) {
        if (s[i] != 'F') {
            if (length == 0) {
                prev = s[i];
            } else {
                if (prev == s[i]) {
                    minimum += ((length - 1) % 2);
                    maximum += length + 1;
                } else {
                    minimum += (length % 2);
                    maximum += length;
                }

                prev = s[i];
                length = 0;
            }
        } else {
            length += 1;
        }
    }

    cout << (maximum - minimum) / (step ? 1 : 2) + 1;

    for (int i = forced + minimum; i <= forced + maximum; i += (step ? 1 : 2)) {
        cout << "\n" << i;
    }

    return 0;
}
