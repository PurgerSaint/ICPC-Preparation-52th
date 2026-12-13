#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

ll solvE() {
    int n; cin >> n;
    vector<int> a(n);
    for (int& t: a) cin >> t;
    vector<int> b;
    int mx = 0;
    for (int& t: a) {
        if (t >= 10 && (t / 10) >= mx && (t / 10) <= (t % 10)) {
            b.push_back(t / 10);
            b.push_back(t % 10);
            mx = t % 10;
            continue;
        }
        b.push_back(t);
        mx = t;
    }
    vector<int> c = b;
    sort(range(c));
    return c == b;
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        cout << (solvE() ? "YES" : "NO");
        if (t) cout << "\n";
    }
    return 0;
}