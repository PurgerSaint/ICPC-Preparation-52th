#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<pair<int, int>> a;
    for (int i = 1; i <= n; i++) {
        int t; cin >> t;
        a.push_back({i, t});
    }
    sort(range(a), [](pair<int, int>& x, pair<int, int>& y){
        return x.second > y.second;
    });
    ll ans = abs(1 - a[0].first);
    for (int i = 1; i < n; i++)
        ans += abs(a[i].first - a[i - 1].first);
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