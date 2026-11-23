#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; string s; cin >> n >> s;
    int l_loc = 0, r_loc = n - 1;
    vector<int> now(3, 0);
    while (l_loc < n) {
        now[s[l_loc] - 'A']++;
        if (now[0] && now[1] && now[2]) break;
        l_loc++;
    }
    now[0] = now[1] = now[2] = 0;
    while (r_loc >= 0) {
        now[s[r_loc] - 'A']++;
        if (now[0] && now[1] && now[2]) break;
        r_loc--;
    }
    
    ll ans = 0;
    now[0] = now[1] = now[2] = 0;
    int l = l_loc + 1;
    for (int r = l; r < r_loc; r++) {
        now[s[r] - 'A']++;
        if (now[0] && now[1] && now[2]) {
            while (l <= r && now[s[l] - 'A'] > 1)
                now[s[l++] - 'A']--;
            ans += l - l_loc;
        }
    }
    cout << ans;
    return 0;
}