#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<ll> a(n);
    for (ll& t: a) cin >> t;
    sort(range(a));
    
    int idx = -1;
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] == a[i + 1]) {
            idx = i;
            break;
        }
    }
    if (idx == -1) {
        cout << -1;
        return;
    }

    ll b = a[idx];
    vector<ll> rem;
    for (int i = 0; i < n; i++) {
        if (i == idx || i == idx + 1) continue;
        rem.push_back(a[i]);
    }

    for (int i = 0; i + 1 < (int)rem.size(); i++)
        if (rem[i + 1] - rem[i] < 2 * b) {
            cout << b << " " << b << " " << rem[i] << " " << rem[i + 1];
            return;
        }
    cout << -1;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solvE();
        if (t) cout << "\n";
    }
    return 0;
}