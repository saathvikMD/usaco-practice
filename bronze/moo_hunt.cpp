// USACO 2026 Second Contest, Bronze
// Problem 2. Moo Hunt
// https://usaco.org/index.php?page=viewproblem2&cpid=1564

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define all(a) (a).begin(), (a).end()

#define FOR1(n) for (ll _ = 0; _ < (n); ++_)
#define FOR2(i, n) for (ll i = 0; i < (n); ++i)
#define FOR3(i, l, r) for (ll i = (l); i < (r); ++i)

#define FOR1_R(n) for (ll _ = ll(n) - 1; _ >= 0; --_)
#define FOR2_R(i, n) for (ll i = ll(n) - 1; i >= 0; --i)
#define FOR3_R(i, l, r) for (ll i = ll(r) - 1; i >= (l); --i)

#define GET_FOR(_1, _2, _3, NAME, ...) NAME
#define FOR(...) GET_FOR(__VA_ARGS__, FOR3, FOR2, FOR1)(__VA_ARGS__)
#define FOR_R(...) GET_FOR(__VA_ARGS__, FOR3_R, FOR2_R, FOR1_R)(__VA_ARGS__)

template<class T> void read_one(T& x) { cin >> x; }
template<class T> void read_one(vector<T>& a);
template<class A, class B> void read_one(pair<A, B>& p);

void read_one(vector<bool>& a) {
    for (size_t i = 0; i < a.size(); ++i) {
        bool x;
        cin >> x;
        a[i] = x;
    }
}

template<class T>
void read_one(vector<T>& a) {
    for (auto& x : a) read_one(x);
}

template<class A, class B>
void read_one(pair<A, B>& p) {
    read_one(p.first);
    read_one(p.second);
}

template<class... T>
void read(T&... x) {
    (read_one(x), ...);
}

#define INT(...) int __VA_ARGS__; read(__VA_ARGS__)
#define LL(...) ll __VA_ARGS__; read(__VA_ARGS__)
#define STR(...) string __VA_ARGS__; read(__VA_ARGS__)
#define CHAR(...) char __VA_ARGS__; read(__VA_ARGS__)
#define DBL(...) double __VA_ARGS__; read(__VA_ARGS__)

#define vec(type, a, ...) vector<type> a(__VA_ARGS__)
#define vv(type, a, n, ...) vector<vector<type>> a(n, vector<type>(__VA_ARGS__))
#define vvv(type, a, n, m, ...) \
    vector<vector<vector<type>>> a(n, vector<vector<type>>(m, vector<type>(__VA_ARGS__)))
#define vvvv(type, a, n, m, k, ...) \
    vector<vector<vector<vector<type>>>> a(n, vector<vector<vector<type>>>(m, \
        vector<vector<type>>(k, vector<type>(__VA_ARGS__))))

#define VEC(type, a, n) vec(type, a, n); read(a)
#define VV(type, a, n, m) vv(type, a, n, m); read(a)
#define VVV(type, a, n, m, k) vvv(type, a, n, m, k); read(a)
#define VVVV(type, a, n, m, k, p) vvvv(type, a, n, m, k, p); read(a)

template<class T> void write_one(const T& x) { cout << x; }
template<class T> void write_one(const vector<T>& a);
template<class A, class B> void write_one(const pair<A, B>& p);

template<class T>
void write_one(const vector<T>& a) {
    bool first = true;

    for (const auto& x : a) {
        if (!first) cout << ' ';
        first = false;
        write_one(x);
    }
}

template<class A, class B>
void write_one(const pair<A, B>& p) {
    write_one(p.first);
    cout << ' ';
    write_one(p.second);
}

template<class... T>
void print(const T&... x) {
    int i = 0;
    ((cout << (i++ ? " " : ""), write_one(x)), ...);
    cout << '\n';
}

void YES(bool ok = true) { print(ok ? "YES" : "NO"); }
void NO(bool ok = true) { YES(!ok); }

void Yes(bool ok = true) { print(ok ? "Yes" : "No"); }
void No(bool ok = true) { Yes(!ok); }

template<class T>
ll len(const T& a) {
    return a.size();
}

template<class T>
void sort(vector<T>& a, bool reverse = false) {
    if (reverse) std::sort(a.rbegin(), a.rend());
    else std::sort(all(a));
}

template<class T>
void UNIQUE(vector<T>& a) {
    sort(a);
    a.erase(unique(all(a)), a.end());
}

template<class T> auto MIN(const T& a) { return *min_element(all(a)); }
template<class T> auto MAX(const T& a) { return *max_element(all(a)); }

template<class T = ll, class C>
T SUM(const C& a) {
    return accumulate(all(a), T{});
}

template<class T = ll, class U>
vector<T> cumsum(const vector<U>& a) {
    vector<T> p(a.size() + 1);

    FOR(i, len(a)) {
        p[i + 1] = p[i] + a[i];
    }

    return p;
}

template<class C, class T>
ll LB(const C& a, const T& x) {
    return lower_bound(all(a), x) - a.begin();
}

template<class C, class T>
ll UB(const C& a, const T& x) {
    return upper_bound(all(a), x) - a.begin();
}

template<class T, class U>
bool chmax(T& a, const U& b) {
    if (a < b) {
        a = b;
        return true;
    }

    return false;
}

template<class T, class U>
bool chmin(T& a, const U& b) {
    if (a > b) {
        a = b;
        return true;
    }

    return false;
}

template<class T>
vector<int> argsort(const vector<T>& a) {
    vector<int> idx(a.size());
    iota(all(idx), 0);

    stable_sort(all(idx), [&](int i, int j) {
        return a[i] < a[j];
    });

    return idx;
}

template<class T>
T POP(vector<T>& a) {
    T x = a.back();
    a.pop_back();
    return x;
}

template<class T>
T POP(deque<T>& a) {
    T x = a.front();
    a.pop_front();
    return x;
}

template<class T>
T POP(queue<T>& a) {
    T x = a.front();
    a.pop();
    return x;
}

template<class T, class C, class Comp>
T POP(priority_queue<T, C, Comp>& a) {
    T x = a.top();
    a.pop();
    return x;
}

vector<int> combinations(200001, 0);
int unique_moves[20][20][20] = {};

void count_combinations(int length, string s, int m_count, int o_count, int n) {
    if (length < n) {
        count_combinations(length + 1, s + 'M', m_count + 1, o_count, n);
        count_combinations(length + 1, s + 'O', m_count, o_count + 1, n);
    } else {
        if (m_count > 0 and o_count > 1) {
            int total = 0;

            vector<int> m;
            vector<int> o;

            FOR(i, n) {
                if (s[i] == 'M') {
                    m.push_back(i);
                } else {
                    o.push_back(i);
                }
            }

            FOR(i, m.size()) {
                FOR(j, o.size()) {
                    FOR(k, j + 1, o.size()) {
                        total += unique_moves[m[i]][o[j]][o[k]];
                    }
                }
            }

            combinations[total] += 1;
        }
    }
}

void solve() {
    INT(n, k);
    VV(int, moves, k, 3);

    FOR(i, k) {
        unique_moves[moves[i][0] - 1][min(moves[i][1], moves[i][2]) - 1][max(moves[i][1], moves[i][2]) - 1] += 1;
    }

    count_combinations(0, "", 0, 0, n);

    FOR_R(i, 200001) {
        if (combinations[i] > 0) {
            print(i, combinations[i]);

            break;
        }
    }
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    solve();
}
