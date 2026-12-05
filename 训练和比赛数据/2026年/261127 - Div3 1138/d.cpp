#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

string solve() {
    int n; cin >> n;
    vector<ll> l(n), r(n);
    for (ll& t: l) cin >> t;
    for (ll& t: r) cin >> t;
    int a = 0, b = 0;
    ll s1 = 0, s2 = 0;
    for (int i = 0; i < n; i++) {
        s1 += l[i], s2 += r[i];
        if (l[i] > r[i]) a++;
        else if (l[i] < r[i]) b++;
    }
    if ((!a && !b) || a + b == n) return "Draw";
    if (b > a) {
        if (l[n] == r[n] || l[n] < r[n]) return "Draw";
        // if (l[0] > r[0] && (l[0] + r[n] > r[0] + l[n] || l[0] + l[n] > r[0] + r[n])) return "Sunny";
        return n % 2 ? "Sunny" : "Aubrey";
    }
    return "Sunny";
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        // cout << (solve() ? "Yes" : "No");
        if (t) cout << "\n";
    }
    return 0;
}