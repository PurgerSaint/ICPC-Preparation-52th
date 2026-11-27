#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    const int INF = -1;
    map<tuple<int, int, int>, vector<int>> cnt;
    for (int i = 1; i + 1 < n; i++) {
        int pre = a[i - 1], now = a[i], suf = a[i + 1];
        cnt[{INF, now, suf}].push_back({pre});
        cnt[{pre, INF, suf}].push_back({now});
        cnt[{pre, now, INF}].push_back({suf});
    }
    ll ans = 0;
    for (auto& [_, p]: cnt) {
        sort(range(p));
        /*
        auto& [x, y, z] = _;
        cout << "{" << x << "," << y << "," << z << "}:";
        for (int& t: p) cout << t << " ";
        cout << "\n";
        */
        vector<pair<int, int>> b;
        for (int& t: p) {
            if (b.empty() || t != b.back().first) b.push_back({t, 1});
            else b.back().second++;
        }
        int m = p.size();
        if (m == 1 || (int)b.size() == 1) continue;
        for (auto& [c, ct]: b) {
            ans += 1LL * ct * (m - ct);
        }
    }
    return ans / 2;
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