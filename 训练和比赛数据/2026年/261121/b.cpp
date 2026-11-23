#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, m; cin >> n >> m;
    vector<int> cnt_r(n, 0), cnt_c(m, 0);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            char c; cin >> c;
            if (c == 'x') {
                cnt_r[i]++;
                cnt_c[j]++;
            }
        }
    for (int i = 0; i < n; i++)
        if (cnt_r[i] == m) {
            cout << "Faucet " << (i + 1);
            return 0;
        }
    for (int i = 0; i < m; i++)
        if (cnt_c[i] == n) {
            cout << "Drain " << (i + 1);
            return 0;
        }
    return 0;
}