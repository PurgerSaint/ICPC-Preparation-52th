#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

double solve() {
    int n; cin >> n;
    vector<pair<int, int>> a(n);
    for (auto& [c, p]: a) cin >> c >> p;

    double s = 0;
    for (int i = n - 1; i >= 0; i--) {
        auto& [c, p] = a[i];
        double l = (100 - p) / 100.0;
        s = max(s, c + l * s);
        // cout << c << " " << p << " " << l << " " << (l * s) << " " << s << "\n";
    }
    return s;
}

int main() {
    ios;
    int t; cin >> t;
    cout << fixed << setprecision(10);
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}