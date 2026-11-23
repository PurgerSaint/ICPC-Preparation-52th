#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n, m, k; cin >> n >> m >> k;
    string s; cin >> s;
    s = "L" + s + "L";
    const ll INF = 1LL << 60;
    vector<ll> dp(n + 2, INF);
    dp[0] = 0;
    for (int i = 0; i <= n; i++) {
        if (dp[i] == INF || s[i] == 'C') continue;
        if (s[i] == 'L') {
            for (int j = i + 1; j <= min(i + m, n + 1); j++)
                dp[j] = min(dp[j], dp[i]);
        } else if (s[i] == 'W' && i + 1 <= n + 1 && s[i + 1] != 'C')
            dp[i + 1] = min(dp[i + 1], dp[i] + 1);
    }
    // for (int i = 0; i <= n + 1; i++)
    //    cout << dp[i] << (i <= n ? " " : "\n");
    return dp[n + 1] <= k;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}