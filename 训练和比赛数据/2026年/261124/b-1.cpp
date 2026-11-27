#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

double solve() {
    int n; cin >> n;
    vector<int> c(n), p(n);
    for (int i = 0; i < n; i++)
        cin >> c[i] >> p[i];
    
    double ans = 0;
    for (int i = n - 1; i >= 0; i--) {
        double l = (100 - p[i]) / 100.0;
        ans = max(ans, c[i] + l * ans);
    }
    return ans;
}

int main() {
    ios;
    int t; cin >> t;
    cout << fixed << setprecision(10);
    while (t--) {
        cout << solve();
        if (t) cout << "\n";
    }
    return 0;
}