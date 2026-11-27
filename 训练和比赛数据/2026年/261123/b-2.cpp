#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; string s; cin >> n >> s;

    int l_loc = -1, r_loc = -1;
    vector<int> cnt(3, 0);
    for (int i = 0; i < n; i++) {
        cnt[s[i] - 'A']++;
        if (cnt[0] && cnt[1] && cnt[2]) {
            l_loc = i; break;
        }
    }
    cnt[0] = cnt[1] = cnt[2] = 0;
    for (int i = n - 1; i >= 0; i--) {
        cnt[s[i] - 'A']++;
        if (cnt[0] && cnt[1] && cnt[2]) {
            r_loc = i; break;
        }
    }
    cnt[0] = cnt[1] = cnt[2] = 0;

    ll ans = 0;
    int l = l_loc + 1;
    for (int r = l_loc + 1; r < r_loc; r++) {
        cnt[s[r] - 'A']++;
        if (cnt[0] && cnt[1] && cnt[2]) {
            while (l <= r && cnt[s[l] - 'A'] > 1)
                cnt[s[l++] - 'A']--;
            ans += l - l_loc;
        }
    }
    cout << ans;
    return 0;
}