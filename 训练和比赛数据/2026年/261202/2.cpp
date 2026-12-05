#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

string solvE() {
    int n; cin >> n;
    vector<pair<int, int>> a(n);
    for (auto& [l, r]: a) cin >> l >> r;
    vector<int> vis(2 * n + 1, 0);
    for (auto& [l, r]: a) {
        if (r > l) continue;
        vis[l]++;
    }
    vector<int> s(2 * n + 1, 0);
    for (int i = 1; i <= 2 * n; i++)
        s[i] = s[i - 1] + (vis[i] > 0);
    // for (int i = 1; i <= 2 * n; i++)
    //     cout << s[i] << (i < 2 * n ? " " : "\n");
    string ans = "";
    vector<bool> f(n, 0);
    for (int i = 0; i < n; i++) {
        auto& [l, r] = a[i];
        if (l == r) {
            if (vis[l] == 1) f[i] = 1;
        } else {
            int len = r - l + 1;
            int cnt = s[r] - s[l - 1];
            f[i] = (len > cnt);
        }
        ans += (f[i] ? '1' : '0');
    }
    // for (int i = 0; i < n; i++)
    //     cout << f[i] << (i < n - 1 ? " " : "\n");
    return ans;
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