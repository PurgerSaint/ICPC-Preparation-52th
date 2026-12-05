#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> a(n);
    ll s0 = 0, s1 = 0;
    for (ll& t: a) {
        cin >> t;
        if (t < 0) s0 += abs(t);
    }
    ll ans = s0;
    for (ll& t: a) {
        if (t < 0) s0 -= abs(t);
        else s1 += t;
        ans = max(ans, s0 + s1);
    }
    return ans;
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