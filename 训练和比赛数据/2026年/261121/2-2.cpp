#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int x, y, m; cin >> x >> y >> m;
    string s; cin >> s;
    int ans = x + y;
    for (char c: s) {
        if (c == '+') {
            if (y > 0) y++;
            else if (x > 0) x--, y++;
        } else {
            if (y > 1) y--, x++;
            else if (x > 0) x--;
            else if (y > 0) y--, x++;
        }
        // cout << c << " " << x << " " << y << "\n";
        ans = max(ans, x + y);
    }
    return x + y;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}