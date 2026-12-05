#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solve() {
    int n; cin >> n;
    string s; cin >> s;
    if (n % 2) return 0;
    int a0 = 0, b0 = 0;
    int a1 = 0, b1 = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '0')
            (i % 2 ? a0 : b0)++;
        else (i % 2 ? a1 : b1)++;
    }
    return !((a0 + b1 == n) || (a1 + b0 == n));
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solve() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}