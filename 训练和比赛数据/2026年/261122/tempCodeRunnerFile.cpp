#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n, k; cin >> n >> k;
    vector<pair<int, int>> b;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        if (b.empty() || b.back().first != t) b.push_back({t, 1});
        else b.back().second++;
    }
    sort(range(b), [](pair<int, int>& x, pair<int, int>& y){
        return x.second > y.second;
    });
    int m = b.size();
    if (m == 1) return 1;
    int ans = (k > 1 && abs(n - k) % m == 0);
    if (b[0].second == b[m - 1].second) return ans;
    // cout << ans << "\n";
    int d = 0;
    while ((int)b.size() > 1) {
        auto [t, c] = b.back(); b.pop_back();
        c -= d;
        if (c == 0) continue;
        m = b.size(), n -= (m + 1) * c, d += c;
        if (n == 1 || m == 1) { ans++; break; }
        ans += (k > 1 && abs(n - k) % m == 0);
        // cout << m << " " << n << " " << c << " " << ans << "\n";
    }
    return ans;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}