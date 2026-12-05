#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solve() {
    int n, x, y; cin >> n >> x >> y;
    vector<int> ans(n + 1, -1);
    for (int i = y; i <= x; i++) ans[i] = 1;
    int len = x - y + 1, l = y - 1, r = n - x;
    if (l >= len + 1) {
        bool f = 0;
        for (int i = y - 1; i >= 0; i--) {
            ans[i] = f ? 1 : -1;
            f = !f;
        }
    }
    if (r >= len + 1) {
        bool f = 0;
        for (int i = x + 1; i <= n; i++) {
            ans[i] = f ? 1 : -1;
            f = !f;
        }
    }
    for (int i = 1; i <= n; i++)
        cout << ans[i] << (i < n ? " " : "");
    /*
    ll s = 0;
    for (int i = 0; i < n; i++) {
        s += ans[i];
        cout << "i=" << i << ",pre_sum=" << s << "\n";
    }
    cout << "\n";
    s = 0;
    for (int i = n - 1; i >= 0; i--) {
        s += ans[i];
        cout << "i=" << i << ",suf_sum=" << s << "\n";
    }
    */
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solve();
        if (t) cout << "\n";
    }
    return 0;
}