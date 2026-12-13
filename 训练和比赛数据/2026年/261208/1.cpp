#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<ll> a(n + 1), b(n + 1);
    for (int i = 1; i <= n; i++) cin >> b[i];
    a[1] = 1;
    ll t = 1;
    for (int i = 2; i <= n; i++) {
        if (b[i] == b[i - 1] + i) {
            a[i] = ++t;
        } else {
            ll t = b[i] - b[i - 1];
            a[i] = a[i - t];
        }
    }
    for (int i = 1; i <= n; i++)
        cout << a[i] << (i < n ? " " : "");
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