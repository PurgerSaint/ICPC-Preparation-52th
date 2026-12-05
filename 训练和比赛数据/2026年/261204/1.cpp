#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> a(1 + n);
    for (int i = 1; i <= n; i++) cin >> a[i];
    // if (n == 2) return a[1];
    ll mx = 0;
    if (a[1] <= a[2]) mx = a[1];
    if (a[n] <= a[n - 1]) mx = max(mx, a[n]);
    for (int i = 2; i < n; i++) {
        if (a[i] <= a[i - 1] || a[i] <= a[i + 1])
            mx = max(mx, a[i]);
        vector<ll> t = {a[i - 1], a[i], a[i + 1]};
        sort(range(t));
        mx = max(mx, t[1]);
    }
    return mx;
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