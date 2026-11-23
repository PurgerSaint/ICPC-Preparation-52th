#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, T; cin >> T >> n;
    vector<pair<int, int>> a(n);
    for (auto& [t, c]: a) cin >> t >> c;
    vector<vector<int>> dp(n + 1, vector<int>(T + 1, 0));
    for (int i = 1; i <= n; i++) {
        auto& [w, v] = a[i - 1];
        for (int t = 0; t <= T; t++) {
            dp[i][t] = dp[i - 1][t];
            if (t >= w)
                dp[i][t] = max(dp[i][t], v + dp[i - 1][t - w]);
        }
    }
    cout << dp[n][T];
    return 0;
}