#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

bool solvE() {
    int n; cin >> n;
    vector<int> a(n);
    for (int& t: a) cin >> t;
    
    int cur = 0;
    for (int& x: a) {
        if (x >= 10) {
            int d1 = x / 10, d2 = x % 10;
            if (cur <= d1 && d1 <= d2) {
                cur = d2;
                continue;
            }
        }
        if (cur > x) return 0;
        cur = x;
    }
    
    return 1;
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