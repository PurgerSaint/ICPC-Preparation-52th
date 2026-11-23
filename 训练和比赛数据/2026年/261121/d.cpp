#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; string s;
    cin >> n >> s;
    vector<int> now(3, 0);
    int l_loc = -1;
    for (int i = 0; i < n; i++) {
        now[s[i] - 'A']++;
        if (now[0] && now[1] && now[2]) {
            l_loc = i; break;
        }
    }
    
    int r_loc = -1;
    now[0] = now[1] = now[2] = 0;
    for (int i = n - 1; i >= 0; i--) {
        now[s[i] - 'A']++;
        if (now[0] && now[1] && now[2]) {
            r_loc = i; break;
        }
    }

    ll ans = 0;
    int l = l_loc + 1;
    now[0] = now[1] = now[2] = 0;
    for (int r = l_loc + 1; r < r_loc; r++) {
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