#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; cin >> n;
    vector<int> a(n);
    vector<pair<int, int>> pre, suf;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (pre.empty() || pre.back().first != a[i]) pre.push_back({a[i], i});
        else pre.back().second = i;
    }
    vector<int> ans(n, 0);
    for (int i = n - 1; i >= 0; i--) {
        if (i + 1 < n && a[i + 1] != a[i]) suf.push_back({a[i + 1], i + 1});
        int l = i + n, r = i + n;
        if (!pre.empty() && pre.back().first == a[i]) pre.pop_back();
        if (!pre.empty()) l = pre.back().second;
        if (!suf.empty()) r = suf.back().second;
        // cout << l << " " << r << " " << i << "\n";
        ans[i] = min(abs(i - l), abs(i - r));
    }
    for (int i = 0; i < n; i++)
        cout << ans[i] << (i + 1 < n ? " " : "");
    return 0;
}