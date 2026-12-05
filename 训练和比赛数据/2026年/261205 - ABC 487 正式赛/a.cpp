#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int a, b; cin >> a >> b;
    double c = a * 2.54;
    if (c > b) cout << "A";
    else cout << "B";
    return 0;
}