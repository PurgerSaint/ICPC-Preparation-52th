#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    ll ans = 0;
    for (int i = 1; i <= n; i++) {
        if (i > 1 && a[i] <= a[i - 1]) ans = max(ans, a[i]);
        if (i < n && a[i] <= a[i + 1]) ans = max(ans, a[i]);
        if (i > 1 && i < n) {
            vector<ll> t = {a[i - 1], a[i], a[i + 1]};
            sort(range(t));
            ans = max(ans, t[1]);
        }
    }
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