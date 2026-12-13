#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

const int MOD = 1e9 + 7;
ll fp(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}

int main() {
    ios;
    int n; cin >> n;
    string s, t; cin >> s >> t;
    vector<int> pre_s(n + 1, 0), pre_t(n + 1, 0);
    int c = 0;
    for (int i = 1; i < n; i++) {
        pre_s[i] = pre_s[i - 1] + (s[i - 1] - '0');
        pre_t[i] = pre_t[i - 1] + (t[i - 1] - '0');
        if (pre_t[i] == pre_s[i]) c++;
    }
    cout << mod(fp(2, n - 1) - fp(2, c), MOD);
    return 0;
}