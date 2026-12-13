#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; cin >> n;
    string s; cin >> s;
    int cnt = count(range(s), '1');
    vector<int> pre(n + 1, 0);
    for (int i = 1; i <= n; i++)
        pre[i] = pre[i - 1] + (s[i - 1] - '0');
    int ans = n;
    for (int l = 1; l + cnt - 1 <= n; l++) {
        int r = l + cnt - 1;
        int a = pre[r] - pre[l - 1];
        ans = min(ans, cnt - a);
    }
    cout << ans;
    return 0;
}