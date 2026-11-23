#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; cin >> n;
    vector<vector<pair<int, ll>>> a(3, vector<pair<int, ll>>(n));
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < n; j++) {
            auto& [loc, t] = a[i][j];
            cin >> t; loc = j;
        }
    }
    vector<vector<pair<int, ll>>> b(3, vector<pair<int, ll>>(3));
    for (int i = 0; i < 3; i++) {
        sort(range(a[i]), [](pair<int, ll>& x, pair<int, ll>& y){
            return x.second > y.second;
        });
        for (int j = 0; j < 3; j++)
            b[i][j] = a[i][j];
    }
    ll ans = 0;
    for (int i = 0; i < 3; i++) {
        auto& [loc_a, t_a] = b[0][i];
        for (int j = 0; j < 3; j++) {
            auto& [loc_b, t_b] = b[1][j];
            if (loc_b == loc_a) continue;
            for (int k = 0; k < 3; k++) {
                auto& [loc_c, t_c] = b[2][k];
                if (loc_c == loc_a || loc_c == loc_b) continue;
                ans = max(ans, t_a + t_b + t_c);
            }
        }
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