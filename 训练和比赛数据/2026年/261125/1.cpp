#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solve() {
    int n; ll k; cin >> n >> k;
    vector<ll> q(n), r(n);
    for (ll& t: q) cin >> t;
    for (ll& t: r) cin >> t;

    sort(range(q));
    sort(range(r));

    int ans = 0;
    set<int> st;
    for (int i = 0; i < n; i++)
        st.insert(i);

    for (ll& t: r) {
        ll y = t + 1;
        // if (k <= t || k - t < y) continue;
        ll a = (k - t) / y;
        if (a <= 0) continue;
        
        auto it = upper_bound(range(q), a);
        int target = it - q.begin();
        
        auto gt = st.lower_bound(target);
        if (gt == st.begin()) continue;
        gt = prev(gt);

        st.erase(gt);
        ans++;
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