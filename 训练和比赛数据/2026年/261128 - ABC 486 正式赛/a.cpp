#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

vector<string> ans = {"Alpha", "Bravo", "Charlie"};

int main() {
    ios;
    int n; cin >> n;
    string s; cin >> s;
    for (int i = 0; i < n; i++) {
        cout << ans[s[i] - 'A'] << (i + 1 < n ? " " : "");
    }
    return 0;
}