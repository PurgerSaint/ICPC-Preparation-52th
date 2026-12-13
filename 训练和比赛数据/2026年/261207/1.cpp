#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n, m; cin >> n >> m;
    vector<string> a(n);
    for (string& s: a) cin >> s;
    int wi = n, wx = 0, w1 = -1, wn = -1;
    int bi = n, bx = 0, b1 = -1, bn = -1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i][j] == 'W') {
                wx = max(wx, i);
                wi = min(wi, i);
                if (j == 0) w1 = 0;
                if (j == m - 1) wn = m; 
            } else {
                bx = max(bx, i);
                bi = min(bi, i);
                if (j == 0) b1 = 0;
                if (j == m - 1) bn = m; 
            }
        }
    }

    ll target = 1LL * n * m;
    if (wn - w1 == m) {
        ll w = 1LL * m * (wx - wi + 1);
        if (w == target) return 1;
    }
    if (bn - b1 == m) {
        ll b = 1LL * m * (bx - bi + 1);
        if (b == target) return 1;
    }
    return 0;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}