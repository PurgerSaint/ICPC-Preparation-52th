#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    ll w, h, a, b; cin >> w >> h >> a >> b;
    ll x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;
    if (abs(x1 - x2) <= a && abs(y1 - y2) <= b) return 1;
    if ((abs(x1 - x2) >= a && abs(x1 - x2) % a == 0) || (abs(y1 - y2) >= b && abs(y1 - y2) % b == 0)) return 1;
    // if ((abs(x1 - x2) > a && abs(x1 - x2) % a == 0) || (abs(y1 - y2) > b && abs(y1 - y2) % b == 0)) return 1;
    return 0;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "Yes" : "No");
        if (t) cout << "\n";
    }
    return 0;
}