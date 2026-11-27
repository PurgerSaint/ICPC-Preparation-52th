#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll n, k; cin >> n >> k;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;

    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i - 1];
    if (s[n] <= k) return (s[n] == k && n >= k); 

    ll ans = 0;
    vector<int> cnt(k, 0);

    for (int r = k + 1; r <= n; r++) {
        cnt[s[r - k - 1] % k]++;
        ans += cnt[s[r] % k];
    }
    return ans;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}