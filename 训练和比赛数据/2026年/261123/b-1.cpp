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
    int ans = 0, d = 0;
    while (!b.empty()) {
        int m = b.size();
        int cnt = b.back().second;

        int step = cnt - d - 1;
        n -= m * step;

        if (k >= n && (k - n) % m == 0) ans++;

        d = cnt, n -= m;
        while (!b.empty() && b.back().second == cnt) b.pop_back();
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