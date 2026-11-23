#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int a, b; cin >> a >> b;
    if (max(a, b) <= 0 || min(a, b) >= 0) cout << "Yes";
    else cout << "No";
    return 0;
}