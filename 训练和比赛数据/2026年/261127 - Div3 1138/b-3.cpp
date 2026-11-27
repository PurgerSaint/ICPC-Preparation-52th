#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n, x, s; cin >> n >> x >> s;
    string op; cin >> op;

    int table = 0, seat = 0, lazy_a = 0;
    for (char c: op) {
        if (c == 'I') {
            if (table < x) table++, seat++;
        } else if (c == 'A') {
            if (table * s > seat) seat++, lazy_a++;
            else if (table < x) table++, seat++;

            // if (table * s == seat && table < x) table++, seat++;
            // else seat++, lazy_a++;
        } else {
            if (table * s > seat) seat++;
            else if (lazy_a > 0 && table < x)
                lazy_a--, table++, seat++;
        }
        // cout << c << " " << table << " " << seat << " " << lazy_a << "\n";
    }
    return seat;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}