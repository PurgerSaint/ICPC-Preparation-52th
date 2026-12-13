#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n, x; ll k; cin >> n >> x >> k;
    string s; cin >> s;
    ll t0 = 0, tl = 0, tr = 0, loc = 0, cnt = 0;
    for (char c: s) {
        int i = (c == 'L' ? -1 : 1);
        loc += i;
        cnt++;

        if (loc == 0 && cnt > 1 && t0 == 0) t0 = cnt;
        if (loc == -x) {
            if (x > 0 && tl == 0) tl = cnt;
            if (x < 0 && tr == 0) tr = cnt;
        }
    }
    // cout << tl << " " << tr << " " << cnt << " " << t0 << "\n";
    ll t = k;
    t -= (x > 0 ? tl : tr);
    if (t == k || t < 0) return 0;
    ll ans = 1;
    if (t0 > 0 && t > 0) ans += t / t0;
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