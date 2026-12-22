// Problem: Cowntact Tracing 2
// Contest: USACO December 2023 Bronze
// Link: https://usaco.org/index.php?page=viewproblem2&cpid=1348

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string cows;

    cin >> n >> cows;

    int start_length = 0;

    while (start_length < cows.size() and cows[start_length] == '1') {
        start_length += 1;
    }

    int end_length = n - 1;

    while (end_length > start_length and cows[end_length] == '1') {
        end_length -= 1;
    }

    end_length = n - 1 - end_length;

    vector<int> stretches;
    int length = 0;

    for (int i = start_length; i < n - end_length; i++) {
        if (cows[i] == '1') {
            length += 1;
        } else {
            if (length > 0) {
                stretches.push_back(length);
            }

            length = 0;
        }
    }

    vector<int> stretches_days_calculation = stretches;

    if (start_length > 0) {
        stretches_days_calculation.push_back(start_length + (start_length - 1));
        stretches.push_back(start_length);
    }

    if (end_length > 0) {
        stretches_days_calculation.push_back(end_length + (end_length - 1));
        stretches.push_back(end_length);
    }

    sort(stretches_days_calculation.begin(), stretches_days_calculation.end());

    if (stretches.size() == 0) {
        cout << 0;
    } else {
        int days = stretches_days_calculation[0];

        if (days % 2 == 0) {
            days = (days - 1) / 2;
        } else {
            days = days / 2;
        }

        int sources = 0;

        for (int i = 0; i < stretches.size(); i++) {
            sources += stretches[i] / (days * 2 + 1);

            if ((stretches[i] / (days * 2 + 1)) * (days * 2 + 1) < stretches[i]) {
                sources += 1;
            }
        }

        cout << sources;
    }

    return 0;
}
