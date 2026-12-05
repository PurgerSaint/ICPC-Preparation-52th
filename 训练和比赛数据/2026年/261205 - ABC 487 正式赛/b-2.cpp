#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int a, b; cin >> a >> b;
    if (b >= 2 * a) {
        cout << -1;
        return 0;
    }
    int sum = a, target = b, cnt = 1;
    while (sum < target) {
        sum = sum * 2 + a;
        target *= 2;
        cnt++;
    }
    cout << cnt;
    return 0;
}