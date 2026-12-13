#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; ll l, r; cin >> n >> l >> r;
    ll s = 0, ans = 0;
    queue<ll> q;
    for (int i = 0; i < n; i++) {
        ll t; cin >> t;

        s += t;
        q.push(t);

        while (!q.empty() && s > r) {
            s -= q.front(); q.pop();
        }

        if (s >= l) {
            ans++; s = 0;
            while (!q.empty()) q.pop();
        }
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