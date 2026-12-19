// Problem: Test Tubes
// Contest: USACO February 2024 Silver
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1399

#include <bits/stdc++.h>
using namespace std;

int pour(vector<int>& from, vector<int>& to, int beaker1, int beaker2) {
    int group = from.back();
    from.pop_back();

    if (to.empty() or to.back() != group) {
        to.push_back(group);
    }

    cout << "\n" << beaker1 << " " << beaker2;

    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;

    cin >> t;

    for (int iteration = 0; iteration < t; iteration++) {
        if (iteration > 0) {
            cout << "\n";
        }

        int n, p;
        string tube1, tube2;

        cin >> n >> p >> tube1 >> tube2;

        vector<int> group1;
        vector<int> group2;

        int prev1 = -1;
        int prev2 = -1;

        for (int i = 0; i < n; i++) {
            if (tube1[i] != prev1) {
                group1.push_back(tube1[i]);
                prev1 = tube1[i];
            }

            if (tube2[i] != prev2) {
                group2.push_back(tube2[i]);
                prev2 = tube2[i];
            }
        }

        int count = group1.size() + group2.size();

        if (group1[0] != group2[0] and group1.size() + group2.size() <= 3) {
            count -= 2;
        } else if (group1[0] != group2[0]) {
            count -= 1;
        }

        cout << count;

        if (p != 1) {
            vector<int> group3;

            if (count > 0) {
                int req = (group1[0] == group2[0] ? 0 : 1);

                if (group2.size() == 1) {
                    while (group1.size() > req) {
                        if (group1.back() == group2.back()) {
                            pour(group1, group2, 1, 2);
                        } else {
                            pour(group1, group3, 1, 3);
                        }
                    }

                    if (not group3.empty()) {
                        pour(group3, group1, 3, 1);
                    }
                } else {
                    if (group2[0] == group2.back()) {
                        pour(group2, group3, 2, 3);
                    }

                    while (group1.size() > req) {
                        if (group1.back() == group2.back()) {
                            pour(group1, group2, 1, 2);
                        } else {
                            pour(group1, group3, 1, 3);
                        }
                    }

                    while (group2.size() > 1) {
                        if (group1.empty() or group2.back() == group1.back()) {
                            pour(group2, group1, 2, 1);
                        } else {
                            pour(group2, group3, 2, 3);
                        }
                    }

                    if (not group3.empty()) {
                        pour(group3, group2, 3, 2);
                    }
                }
            }
        }
    }

    return 0;
}
