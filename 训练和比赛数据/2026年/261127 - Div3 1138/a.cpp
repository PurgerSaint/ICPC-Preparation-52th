#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    ll l, a, b; cin >> l >> a >> b;
    vector<vector<bool>> vis(2, vector<bool>(l, 0));
    // vis[0][0] = vis[1][0] = 1;
    for (int i = 0; i <= l; i++) {
        int r = (i * a) % l;
        if (vis[0][r]) break;
        vis[0][r] = 1;
        // cout << a << " " << (i * a) << " " << r << "\n";
    }
    for (int i = 0; i <= l; i++) {
        int r = (i * b) % l;
        if (vis[1][r]) break;
        vis[1][r] = 1;
        // cout << b << " " << (i * b) << " " << r << "\n";
    }
    ll ans = 0;
    for (int i = 0; i < l; i++) {
        ans += (vis[0][i] && vis[1][i]);
        // if (vis[0][i] && vis[1][i]) cout << i << "\n";
    }
       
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