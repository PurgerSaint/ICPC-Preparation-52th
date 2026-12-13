#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    string s; cin >> s;
    vector<int> cnt(2, 0);
    for (char c: s) cnt[c - 'a']++;
    if (cnt[0] == cnt[1]) return 0;
    int diff = abs(cnt[0] - cnt[1]), nd = cnt[1] > cnt[0] ? -diff : diff;
    map<int, int> loc;
    loc[0] = 0;
    int pre = 0, ans = n + 1;
    for (int i = 1; i <= n; i++) {
        pre += (s[i - 1] == 'a' ? 1 : -1);
        // cout << "i:" << i << " " << pre << "\n";
        auto it = loc.find(pre - nd);
        if (it != loc.end()) ans = min(ans, i - it->second);
        loc[pre] = i;
    } 
    // cout << nd << " " << ans << "\n";
    return ans >= n ? -1 : ans;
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