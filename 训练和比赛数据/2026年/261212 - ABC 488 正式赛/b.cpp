#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    string s; cin >> s;
    vector<bool> vis(26, 0);
    for (char c: s) {
        if (vis[c - 'a']) continue;
        cout << c;
        vis[c - 'a'] = 1;
    }
    return 0;
}