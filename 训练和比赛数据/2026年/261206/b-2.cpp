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
    // for (int i = 1; i <= n; i++)
    //    cout << s[i] << (i < n ? " " : "\n");
    map<ll, ll> st;
    // st[0]++;
    st[s[1]]++;
    ll ans = 0;
    for (int i = 2; i < n; i++) {
        ll a = 1 + s[n] - s[i], b = s[i], target = 0;
        if (a == 0) {
            if (b == 0) ans += (i - 1);
        } else if (b % a == 0) {
            auto it = st.find(b / a);
            if (it != st.end()) ans += it->second;
        }
        st[s[i]]++;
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