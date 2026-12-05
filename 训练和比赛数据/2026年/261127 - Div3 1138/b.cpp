#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll n, k, p; cin >> n >> k >> p;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    sort(range(a), greater<ll>());
    ll ans = 0, cnt = 0, s = 0;
    while (!a.empty()) {
        s += a.back();
        a.pop_back();
        cnt++;
        if (cnt >= k) {
            ans += max(s, p);
            cnt = 0, s = 0;
        }
        // cout << cnt << " " << s << " " << ans << "\n";
    }
    if (cnt >= k) ans += max(s, p);
    else ans += s;
    return ans;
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