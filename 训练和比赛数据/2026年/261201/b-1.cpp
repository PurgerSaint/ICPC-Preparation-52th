#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

string solvE() {
    int n; cin >> n;
    vector<ll> l(n), r(n);
    for (ll& t: l) cin >> t;
    for (ll& t: r) cin >> t;
    ll d = 0;
    for (int i = n - 1; i >= 0; i--)
        d = max(d + (l[i] - r[i]), -d);
    if (d == 0) return "Draw";
    return d > 0 ? "Sunny" : "Aubrey";
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solvE();
        if (t) cout << "\n";
    }
    return 0;
}