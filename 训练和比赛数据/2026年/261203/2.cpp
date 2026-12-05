#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];

    vector<ll> pre(n + 1, 0);
    for (int i = 1; i <= n; i++)
        pre[i] = pre[i - 1] + a[i];

    vector<ll> f(n + 1, 0);
    for (int i = 1; i <= n; i++)
        f[i] = (1LL * i * i + i - pre[i]);
    
    // sort(range(f));
    ll s = pre[n], ans = s;
    int l = 0;
    for (int i = 0; i <= n; i++) {
        ll t = f[i] - f[l];
        if (t > 0) ans = max(ans, s + t);
        if (f[i] < f[l]) l = i;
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