#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<ll> cnt(n + 1, 0);
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        cnt[t]++;
    }
    ll ans1 = 0, ans2 = 0, pre = 0;
    for (int i = 0; i <= n; i++) {
        if (cnt[i] >= 2) 
            ans1 += 1LL * cnt[i] * (cnt[i] - 1) * pre;
        if (cnt[i] >= 3)
            ans2 += 1LL * cnt[i] * (cnt[i] - 1) * (cnt[i] - 2);
        pre += cnt[i];
    }
    return ans1 / 2 + ans2 / 6;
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