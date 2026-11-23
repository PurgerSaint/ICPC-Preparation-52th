#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; cin >> n;
    vector<vector<int>> a(n, vector<int>(n, -1));
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= i; j++) {
            cin >> a[i][j];
        }
    for (int i = 0; i + 1 < n; i++)
        for (int j = 0; j <= i; j++) {
            dp[i + 1][j] = max(dp[i + 1][j], a[i][j] + dp[i][j]);
            dp[i + 1][j + 1] = max(dp[i + 1][j + 1], a[i][j] + dp[i][j]);
        }
    int ans = 0;
    for (int i = 0; i < n; i++)
        ans = max(ans, dp[n - 1][i] + a[n - 1][i]);
    cout << ans;
    return 0;
}