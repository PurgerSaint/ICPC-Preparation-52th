#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    string s; cin >> s;
    int n = s.size();
    int z = 0;
    while (z < n && s[z] == '1') z++;
    cout << 1 << " " << n << " ";
    if (z == n) {
        cout << 1 << " " << 1;
        return;
    }
    int len = n - z, l = 0;
    string t = "";
    for (int i = z - 1; i < n; i++)
        t += s[i];
    for (int i = 0; i < z; i++) {
        string g = "";
        int cnt = 0;
        while (cnt < len) {
            g += '0' + ((s[z + cnt] - '0') ^ (s[i + cnt] - '0'));
            cnt++;
        }
        if (g > t) {
            l = i, t = g;
        }
    }
    cout << (l + 1) << " " << (l + len);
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