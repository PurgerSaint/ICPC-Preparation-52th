#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    string s, t, u; cin >> s >> t >> u;
    bool v1 = 0, v2 = 0;
    if ((s[0] == u[0] || s[1] == u[0]) && (t[0] == u[1] || t[1] == u[1]))
        cout << "Yes";
    else
        cout << "No";
    return 0;
}