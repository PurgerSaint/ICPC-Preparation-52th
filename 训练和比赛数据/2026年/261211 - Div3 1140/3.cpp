#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    string s; cin >> s;
    vector<pair<char, int>> b;
    for (char c: s) {
        if (b.empty() || c != b.back().first) b.push_back({c, 1});
        else b.back().second++;
    }
    int cnt = b.size();
    if (cnt == 1) return n + (s[0] == '1');
    if (2 <= cnt && cnt <= 3) return n + 1;
    return n + (cnt - 1) + (s[0] == '1') - 2;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << solvE();
        if (t) cout << "\n";
    }
    return 0;
}