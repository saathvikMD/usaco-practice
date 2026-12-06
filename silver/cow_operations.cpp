// Problem: COW Operations
// Contest: USACO 2022 US Open Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1232

#include <bits/stdc++.h>
using namespace std;

int convert(char s) {
    return (s == 'C' ? 0 : (s == 'O' ? 1 : 2));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int n;

    cin >> s >> n;

    vector<int> c_count(s.length() + 1, 0);
    vector<int> o_count(s.length() + 1, 0);
    vector<int> w_count(s.length() + 1, 0);

    for (int i = 0; i < s.length(); i++) {
        c_count[i + 1] = c_count[i];
        o_count[i + 1] = o_count[i];
        w_count[i + 1] = w_count[i];

        if (s[i] == 'C') {
            c_count[i + 1] += 1;
        } else if (s[i] == 'O') {
            o_count[i + 1] += 1;
        } else {
            w_count[i + 1] += 1;
        }
    }


    for (int i = 0; i < n; i++) {
        int l, r;

        cin >> l >> r;

        int c = c_count[r] - c_count[l - 1];
        int o = o_count[r] - o_count[l - 1];
        int w = w_count[r] - w_count[l - 1];

        o = o % 2;
        w = w % 2;

        if (o == 1 and w == 1) {
            c += 1;
            o = 0;
            w = 0;
        }

        c = c % 2;

        if (o > 0 or w > 0 or c == 0) {
            cout << 'N';
        } else {
            cout << 'Y';
        }
    }

    return 0;
}
