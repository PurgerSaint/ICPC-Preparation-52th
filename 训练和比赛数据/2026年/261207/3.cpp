#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    int x = 0, y = 0;
    vector<int> pre(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        char c; cin >> c;
        pre[i] = pre[i - 1] + (c == 'a' ? 1 : -1);
    }
    if (pre[n] == 0) return 0;

    map<int, int> cnt;
    cnt[0] = 0;

    int ans = n;
    for (int r = 1; r <= n; r++) {
        int target = pre[r] - pre[n];
        auto it = cnt.find(target);
        if (it != cnt.end()) {
            ans = min(ans, r - it->second);
        }
        cnt[pre[r]] = r;
    }
    return ans == n ? -1 : ans;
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