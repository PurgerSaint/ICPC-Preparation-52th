#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n; cin >> n;
    vector<int> cnt(2 * n + 2, 0);
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        cnt[x]++;
    }
    for (int i = 1; i <= 2 * n; i++) {
        if (cnt[i] == 0) continue;
        if (cnt[i] == 1) return 0;
        cnt[i + 1] += cnt[i] - 2;
    }
    return 1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "Yes" : "No");
        if (t) cout << "\n";
    }
    return 0;
}