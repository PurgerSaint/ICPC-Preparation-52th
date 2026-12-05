#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n, k; cin >> n >> k;
    vector<int> loc(n + 1, -1);
    for (int i = 1; i <= n; i++) {
        int t; cin >> t;
        loc[t] = i;
    }
    vector<int> b(n + 1, 0);
    for (int i = 1; i <= n; i++) cin >> b[i];

    vector<bool> f(n + 1, 0);
    for (int& t: b) {
        if (t == -1) continue;
        if (f[t]) return 0;
        f[t] = 1;
    }

    for (int i = 1; i <= n - k; i++)
        if (b[i] != -1 && loc[b[i]] != i) return 0;
    for (int i = k + 1; i <= n; i++)
        if (b[i] != -1 && loc[b[i]] != i) return 0;
    
    for (int i = n - k + 1; i <= k; i++)
        if (b[i] != -1 && (loc[b[i]] < n - k + 1 || loc[b[i]] > k))
            return 0;
    return 1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}