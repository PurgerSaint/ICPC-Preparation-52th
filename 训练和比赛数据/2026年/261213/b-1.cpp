#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<int> a(n);
    for (int& t: a) cin >> t;
    sort(range(a));
    vector<pair<int, int>> b;
    for (int& t: a) {
        if (b.empty() || b.back().first != t) b.push_back({t, 1});
        else b.back().second++;
    }
    int pre = 0;
    ll ans1 = 0, ans2 = 0;
    for (auto& [t, cnt]: b) {
        if (cnt >= 3)
            ans1 += 1LL * cnt * (cnt - 1) * (cnt - 2);
        if (cnt >= 2)
            ans2 += 1LL * cnt * (cnt - 1) * pre;
        pre += cnt;
    }
    return ans1 / 6 + ans2 / 2;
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