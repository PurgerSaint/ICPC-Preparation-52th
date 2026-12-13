#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    string s; cin >> s;
    int cnt = 0, n = s.length();
    for (int i = 0; i < n && s[i] == '1'; i++)
        cnt++;
    if (n == cnt) {
        cout << 1 << " " << n << " " << 1 << " " << 1;
        return;
    }
    string ans = s;
    int l = 0;
    int len = n - cnt;
    for (int i = 0; i + len - 1 < n; i++) {
        string t = s;
        for (int j = 0; j < len; j++)
            t[cnt + j] = '0' + ((s[i + j] - '0') ^ (s[cnt + j] - '0'));
        if (t > ans) l = i + 1, ans = t;
    }
    sort(range(ans));
    // cout << l << " " << cnt << "\n";
    cout << 1 << " " << n << " ";
    cout << l << " " << (l + len - 1) << " ";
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