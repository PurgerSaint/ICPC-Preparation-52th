#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    string s; cin >> s;
    ll cnt = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] != s[0]) break;
        cnt++;
    }
    return cnt;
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