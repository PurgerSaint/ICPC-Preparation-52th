#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n; cin >> n;
    vector<ll> b(n);
    for (ll& t: b) cin >> t;
    ll mn = b[0];
    for (int i = 1; i < n; i++) {
        if (b[i] > 2 * mn - 1) return 0;
        mn = min(mn, b[i]);
    }
    return 1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}