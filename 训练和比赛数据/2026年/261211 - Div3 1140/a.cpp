#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    int ans = 16;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        if (t % 3 == 2) continue;
        ans = min(ans, t);
    }
    return ans == 16 ? -1 : ans;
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