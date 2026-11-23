#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; cin >> n;
    string s; cin >> s;
    int L = 0, R = 0;
    for (char c: s)
        L += c == '0', R += c == '1';
    // cout << L << " " << R << "\n";
    int sl = 0, sr = 0;
    vector<pair<int, int>> b;
    for (int i = 0; i <= n; i++) {
        if (i > 0) sl += s[i - 1] == '0', sr += s[i - 1] == '1';
        int nl = L - sl, nr = R - sr;
        int l_len = i, r_len = n - i;
        int l_cnt = (l_len + 1) / 2, r_cnt = (r_len + 1) / 2;
        bool f = sl >= l_cnt && nr >= r_cnt;
        if (f) b.push_back({i, abs(n - 2 * i)});
        // cout << "i=" << i << ",lx=" << l_len << ",rx=" << r_len << ",l=" << sl;
        // cout << ",r=" << nr << "," << abs((n) / 2 - i) << "," << f << "\n";
    }
    sort(range(b), [](pair<int, int>& x, pair<int, int>& y){
        if (x.second == y.second) return x.first < y.first;
        return x.second < y.second;
    });
    return b[0].first;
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