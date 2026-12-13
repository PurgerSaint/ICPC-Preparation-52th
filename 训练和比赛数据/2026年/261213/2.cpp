#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    ll x; cin >> x;
    if (x % 2 == 0)
        cout << 4 << " " << 4 << " " << (x - 8);
    else
        cout << 4 << " " << 9 << " " << (x - 13);
    return 0;
}