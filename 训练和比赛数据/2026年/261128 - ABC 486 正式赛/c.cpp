#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, k; cin >> n >> k;
    string s; cin >> s;

    int ans = 0;
    vector<int> cnt(k, 0);

    for (int i = 0; i < n; i++) {
        int r = i % k;
        if (s[i] == 'o') cnt[r]++;
        else if (cnt[r] > 0) ans++, cnt[r] = 0;
    }
    for (int i = 0; i < k; i++)
        if (cnt[i] > 0) ans++;
    cout << ans;
    return 0;
}