#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; cin >> n;
    vector<ll> l(n + 1), p(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> l[i] >> p[i];
    if (n < l[n]) {
        cout << -1;
        return 0;
    }
    const ll INF = 1LL << 60;
    vector<ll> dp(n + 1, INF);
    dp[0] = 0;
    for (int i = 1; i <= n - 1; i++) {
        int low = max(0LL, l[i] - 1);
        for (int k = i - 1; k >= low; k--) {
            if (dp[k] != INF)
                dp[k + 1] = min(dp[k + 1], dp[k] + p[i]);
        }
    }
    ll ans = INF;
    for (int k = l[n] - 1; k < n; k++)
        ans = min(ans, dp[k]);
    cout << (ans == INF ? -1 : (ans + p[n]));
    return 0;
}