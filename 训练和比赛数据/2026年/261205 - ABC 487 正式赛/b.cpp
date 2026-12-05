#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

const double eps = 1e-9;
bool eqv(double a, double b) {
    return a - b > eps;
}
bool eq(double a, double b) {
    return fabs(a - b) < eps;
}

int main() {
    ios;
    double a, b; cin >> a >> b;
    double s = 0;
    int cnt = 0;
    // b > s && s >= 0.1
    while (eqv(b, s) && (eqv(a, 0.1) || eq(a, 0.1))) {
        s += a, a /= 2.0, cnt++;
    }
    if (eqv(b, s)) cout << -1;
    else cout << cnt;
    return 0;
}