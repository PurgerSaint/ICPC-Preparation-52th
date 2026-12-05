#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<ll> p(n);
    for (ll& t: p) cin >> t;
    sort(range(p));
    int loc = -1;
    for (int i = n - 2; i >= 0; i--) {
        if (p[i] == p[i + 1]) {
            loc = i;
            break;
        }
    }
    if (loc == -1) {
        cout << -1;
        return;
    }
    vector<ll> rem;
    for (int i = 0; i < n; i++) {
        if (i == loc || i == loc + 1) continue;
        rem.push_back(p[i]);
    }
    ll& b = p[loc];
    for (auto it = rem.begin(); next(it) != rem.end(); it++) {
        auto& c = *it;
        auto& a = *next(it);
        if (a - c < 2 * b) {
            cout << b << " " << b << " " << a << " " << c;
            return;
        }
    }
    cout << -1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solvE();
        if (t) cout << "\n";
    }
    return 0;
}