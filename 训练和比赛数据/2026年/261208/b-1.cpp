#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        ll t; cin >> t;
        s[i] = s[i - 1] + t;
    }
    ll ans = 0;
    map<ll, ll> cnt;
    // cnt[0]++;
    cnt[s[1]]++;
    for (int j = 2; j < n; j++) {
        ll a = s[j], b = 1 + s[n] - s[j];
        if (b == 0) {
            if (a == 0) ans += j - 1;
        } else if (a % b == 0) {
            auto it = cnt.find(a / b);
            if (it != cnt.end()) ans += it->second;
        }
        cnt[s[j]]++;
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