#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n, q; cin >> n >> q;
    vector<ll> x(n + 1);
    for (int i = 1; i <= n; i++) cin >> x[i];
    map<ll, ll> cnt;

    for (int i = 1; i <= n; i++) {
        ll k = 1LL * i * (n - i + 1) - 1;
        cnt[k]++;
    }
    for (int i = 1; i < n; i++) {
        ll k = 1LL * i * (n - i);
        cnt[k] += x[i + 1] - x[i] - 1;
    }
    for (int i = 1; i <= q; i++) {
        ll k; cin >> k;
        auto it = cnt.find(k);
        if (it == cnt.end()) cout << 0;
        else cout << (it->second);
        cout << (i < q ? " " : "");
    }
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