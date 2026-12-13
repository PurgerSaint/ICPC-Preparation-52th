#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; ll x; cin >> n >> x;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    string s = "";
    for (int i = 1; i <= n; i++) {
        vector<pair<ll, char>> b = {{a[i], '-'}, {a[i] + x, '+'}, {a[i] * x, '*'}};
        sort(range(b), [](pair<ll, char>& j, pair<ll, char>& y){
            return j.first < y.first;
        });
        bool f = 0;
        for (auto& [t, c]: b) {
            if (t >= a[i - 1]) {
                s += c; f = 1;
                a[i] = t;
                break;
            }
        }
        if (f) continue;
        cout << -1;
        return;
    }
    cout << s;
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