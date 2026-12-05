#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n; cin >> n;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    sort(range(a));
    int cnt = 0;
    while (cnt < n && a[cnt] == a[0]) cnt++;
    if (cnt > 1) return 1;
    ll g = 0;
    for (ll& t: a) {
        if (t > a[0] && t % a[0] == 0)
            g = gcd(g, t / a[0]);
    }
    return g == 1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "Yes" : "No");
        if (t) cout << "\n";
    }
    return 0;
}