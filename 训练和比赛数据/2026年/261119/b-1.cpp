#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solve() {
    string s, t; cin >> s >> t;
    int n = s.size();
    for (int i = n - 1; i >= 0; i--) {
        if (t.empty() && s[i] == '?') s[i] = 'a';
        if (!t.empty() && (s[i] == '?' || s[i] == t.back())) {
            s[i] = t.back(); t.pop_back();
        }
    }
    if (!t.empty()) {
        cout << "NO"; return;
    }
    cout << "YES\n" << s;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solve();
        if (t) cout << "\n";
    }
    return 0;
}