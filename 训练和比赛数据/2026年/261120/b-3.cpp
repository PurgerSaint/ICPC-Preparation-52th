#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int n;
vector<pair<int, int>> a;
vector<vector<int>> memo;

int dfs(int i, int t) {
    if (t <= 0 || i >= n) return 0;
    if (memo[i][t] != 0) return memo[i][t];

    int ans = -1;
    if (t >= a[i].first) {
        int res = dfs(i + 1, t - a[i].first);
        if (res != -1) ans = a[i].second + res; 
    }
    int res = dfs(i + 1, t);
    if (res != -1) ans = max(ans, res);
    return memo[i][t] = ans;
}

int main() {
    ios;
    int T; cin >> T >> n;
    a = vector<pair<int, int>>(n);
    memo = vector<vector<int>>(n, vector<int>(T + 1, 0));
    for (auto& [t, c]: a) cin >> t >> c;
    cout << dfs(0, T);
    return 0;
}