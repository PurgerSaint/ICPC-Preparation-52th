#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int x; cin >> x;
    string s; cin >> s;
    s[x - 1] = 'A' + (s[x - 1] - 'A' + 1) % 4;
    cout << s;
    return 0;
}