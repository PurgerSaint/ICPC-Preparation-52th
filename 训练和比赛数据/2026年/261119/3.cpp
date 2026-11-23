#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n, m, k; cin >> n >> m >> k;
    string s; cin >> s;
    s = "L" + s + "L";
    const ll INF = 1LL << 60;
    vector<ll> b(n + 2, INF);
    b[0] = 0;
    for (int i = 0; i <= n; i++) {
        if (b[i] == INF) continue;
        if (s[i] == 'L') {
            for (int j = i + 1; j <= min(i + m, n + 1); j++)
                b[j] = min(b[j], b[i]);
        } else if (s[i] == 'W') {
            if (s[i + 1] != 'C')
                b[i + 1] = min(b[i + 1], b[i] + 1);
        }
    }
    return b[n + 1] <= k;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}