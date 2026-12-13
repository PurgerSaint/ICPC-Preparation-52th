#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n, k; cin >> n >> k;
    vector<ll> a(n + 1, 0);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i] > a[k]) break;
        cnt = i;
    }
    // cout << cnt << "\n";
    int ans = max(cnt - 1, 0);
    if (cnt + 1 <= k) {
        int j = cnt + 1, cnt = j > 1;
        swap(a[j], a[k]);
        // cout << a[j] << " " << a[k] << "\n";
        for (int i = j + 1; i < k; i++) {
            if (a[i] > a[j]) break;
            cnt++;
        }
        ans = max(ans, cnt);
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