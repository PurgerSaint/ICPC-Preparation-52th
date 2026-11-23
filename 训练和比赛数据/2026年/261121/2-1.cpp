#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int x; cin >> x;
    int ans = x;

    for (int c = 0; c <= 200; c++) {
        int p = c + 1;
        int full = p * (p + 1) / 2;

        if (full <= x) {
            int a = p + (x - full);
            ans = min(ans, c + a);
        } else {
            int dmg = 0, a = 0;
            for (int cur = p; cur >= 1; cur--) {
                dmg += cur;
                a++;
                if (dmg >= x) break;
            }
            ans = min(ans, c + a);
        }
    }
    return ans;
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