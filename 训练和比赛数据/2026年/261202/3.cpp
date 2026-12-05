#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; ll k; cin >> n >> k;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    // if (k <= n) return k;
    sort(range(a), greater<ll>());
    ll d = 0, ans = 0;
    while (!a.empty() && k > 0) {
        while (!a.empty() && a.back() <= d) {
            n--, ans++; a.pop_back();
        }
        if (a.empty()) break;
        ll gt = (a.back() - d) * n;
        d = a.back();
        if (gt >= k) ans += k, k = 0;
        else ans += gt, k -= gt;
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