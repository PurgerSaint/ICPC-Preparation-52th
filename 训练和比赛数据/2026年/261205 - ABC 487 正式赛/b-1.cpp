#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    double a, b; cin >> a >> b;
    double s = 0;
    int cnt = 0;
    // b > s && s >= 0.1
    while (b > s && a >= 0.1) {
        s += a, a /= 2.0, cnt++;
    }
    if (b > s) cout << -1;
    else cout << cnt;
    return 0;
}