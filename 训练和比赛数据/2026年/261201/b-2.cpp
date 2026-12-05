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
    if (l[n] > n) {
        cout << -1;
        return 0;
    }
    const ll INF = 1LL << 60;
    vector<ll> dp(l[n] + 1, INF);
    dp[1] = 0;
    /*
    cout << "ind:";
    for (int i = 1; i <= l[n]; i++) {
        if (dp[i] == INF) cout << "INF";
        else cout << dp[i];
        cout << (i < l[n] ? " " : "\n");
    }*/
    for (int i = 1; i <= n; i++) {
        if (l[i] > l[n]) continue;
        for (int k = l[n]; k >= l[i]; k--) {
            if (dp[k] == INF) continue;
            if (k + 1 <= l[n]) {
                dp[k + 1] = min(dp[k + 1], dp[k] + p[i]);
                // cout << "upd:" << dp[k + 1] << " " << k << " " << i << " ";
                // cout << dp[k] << " " << p[i] << "\n";
            }
        }
    }
    /*
    cout << "end:";
    for (int i = 1; i <= l[n]; i++) {
        if (dp[i] == INF) cout << "INF";
        else cout << dp[i];
        cout << (i < l[n] ? " " : "\n");
    }*/
    cout << (dp[l[n]] == INF ? -1 : (dp[l[n]] + p[n]));
    return 0;
}