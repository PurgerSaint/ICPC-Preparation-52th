#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    vector<ll> b = a;
    sort(range(b));
    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + b[i - 1];
    map<ll, int> cnt;
    for (int i = n; i > 0; i--) {
        auto it = prev(upper_bound(range(b), s[i]));
        ll t = *it;
        int dis = it - b.begin();

        auto h = cnt.find(t);
        if (h != cnt.end()) cnt[b[i - 1]] = max(h->second, dis);
        else cnt[t] = cnt[b[i - 1]] = dis;
    }
    for (int i = 1; i <= n; i++)
        cout << cnt[a[i - 1]] << (i < n ? " " : "");
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solvE();
        if (t) cout << "\n";
    }
    return 0;
}