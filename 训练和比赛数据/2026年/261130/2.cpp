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
    ll& mn = a[0];
    int cnt = upper_bound(range(a), mn) - a.begin();
    if (cnt > 1) return 1;

    ll g = 0;
    for (ll& t: a) {
        if (t > mn && t % mn == 0) {
            g = gcd(g, t);
        }
    }
    return g == mn;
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