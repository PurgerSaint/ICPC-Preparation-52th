#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n, k; cin >> n >> k;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    
    auto calc = [&](vector<ll>& b, int pos) -> int {
        for (int j = 1; j < pos; j++)
            if (b[j] > b[pos]) return 0;
        int wins = (pos > 1 ? 1 : 0);
        for (int j = pos + 1; j <= n && b[j] < b[pos]; j++)
            wins++;
        return wins;
    };

    vector<ll> b = a;
    swap(b[1], b[k]);
    int ans = calc(b, 1);

    for (int i = 1; i < k; i++) {
        if (a[i] > a[k]) {
            vector<ll> b1 = a;
            swap(b1[i], b1[k]);
            ans = max(ans, calc(b1, i));
            break;
        }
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