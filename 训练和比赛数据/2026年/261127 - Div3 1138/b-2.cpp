#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solve() {
    int n; cin >> n;
    for (int i = 2; i <= n; i++) {
        int p; cin >> p;
    }
    int m; cin >> m;
    vector<int> a(m);
    for (int& t: a) cin >> t;
    sort(range(a));
    cout << (m - 1);
    if (m == 1) return;
    cout << " ";
    for (int i = 1; i < m; i++) {
        cout << a[i] << (i < m - 1 ? " " : "");
    }
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solve();
        if (t) cout << "\n";
    }
    return 0;
}