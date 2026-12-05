#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n, q; cin >> n >> q;
    vector<ll> x(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    vector<ll> k(q, 0);
    map<ll, vector<int>> mp;
    for (int i = 0; i < q; i++) {
        ll t; cin >> t;
        mp[t].push_back(i);
    }
    auto find = [&](ll ans, ll t) -> void {
        // cout << "add " << ans << " " << t << "\n";
        auto it = mp.find(ans);
        if (it != mp.end()) {
            vector<int>& loc = it->second;
            for (int& i: loc) k[i] += t;
        }
    };

    for (int i = 1; i <= n; i++) {
        find(1LL * (i - 1) * (n - i + 1) + (n - i), 1);
        
        if (i + 1 <= n) {
            // if (l == r) cout << i << " " << n << " same" << "\n";
            find(1LL * i * (n - i), x[i + 1] - x[i] - 1);
        }
    }
    for (int i = 0; i < q; i++)
        cout << k[i] << (i < q - 1 ? " " : "");
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solvE();
        if (t) cout << "\n";
    }
    return 0;
}