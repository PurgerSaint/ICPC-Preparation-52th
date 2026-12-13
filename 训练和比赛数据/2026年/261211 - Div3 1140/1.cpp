#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    ll ans = 0, d = 0;
    for (int i = 2; i <= n; i += 2) {
        if (a[i - 1] > a[i])
            ans += a[i - 1] - a[i], a[i - 1] = a[i];
        if (i + 1 <= n && a[i + 1] > a[i])
            ans += a[i + 1] - a[i], a[i + 1] = a[i];
        
        // cout << a[i - 1] << " " << a[i] << " " << a[i + 1] << "\n";

        if (i + 1 > n || a[i - 1] + a[i + 1] <= a[i]) continue;
        ll d = (a[i - 1] + a[i + 1]) - a[i];
        ans += d;
        if (a[i + 1] >= d) {
            a[i + 1] -= d, d = 0;
        } else {
            d -= a[i + 1], a[i + 1] = 0;
        }
        if (d <= 0) continue;
        a[i - 1] -= d;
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