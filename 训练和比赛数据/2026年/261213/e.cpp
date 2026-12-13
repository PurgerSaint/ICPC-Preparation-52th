#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<int> x(n), y(n);
    for (int i = 0; i < n; i++)
        cin >> x[i] >> y[i];
    int X = *max_element(range(x)), Y = *max_element(range(y));

    vector<vector<int>> cnt(X + 1, vector<int>(Y + 1, 0));
    for (int i = 0; i < n; i++)
        cnt[x[i]][y[i]]++;
    
    vector<vector<int>> dp(X + 1, vector<int>(Y + 1, 0));
    for (int i = 1; i <= X; i++)
        for (int j = 1; j <= Y; j++)
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + cnt[i][j];
    return dp[X][Y];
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