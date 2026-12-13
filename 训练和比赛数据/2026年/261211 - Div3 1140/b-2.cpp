#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; ll l, r; cin >> n >> l >> r;
    ll s = 0, ans = 0;
    deque<ll> dq;
    for (int i = 0; i < n; i++) {
        ll t; cin >> t;

        s += t;
        dq.push_back(t);

        while (!dq.empty() && s > r) {
            s -= dq.front(); dq.pop_front();
        }

        if (l <= s) {
            ans++, s = 0; dq.clear();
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