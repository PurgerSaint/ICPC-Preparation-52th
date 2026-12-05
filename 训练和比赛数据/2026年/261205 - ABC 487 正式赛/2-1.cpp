#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    ll x, k; cin >> x >> k;

    if (x < 4) {
        if (x == 3) return (k == 2) || (k == 1);
        return k == 1;
    }

    vector<ll> t(4, 0);
    t[3] = x / 3, t[x % 3]++;
    cout << t[1] << " " << t[2] << " " << t[3] << "\n";
    t[1] += t[3] / 2, t[2] += t[3] / 2, t[3] -= t[3] / 2;
    cout << t[1] << " " << t[2] << " " << t[3] << "\n";
    ll cnt_mn = t[1] + t[2] + t[3]; 
    cout << t[1] << " " << t[2] << " " << t[3] << "\n";

    return cnt_mn <= k && k <= (t[1] + t[2] + 2 * t[3]);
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