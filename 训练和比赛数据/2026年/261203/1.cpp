#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<int> a(n);
    for (int& t: a) cin >> t;

    int t = n;
    vector<int> p(n, 0);
    for (int i = n - 1; i >= 0; i--) {
        p[i] = t - a[i];
        if (p[i] == t) t--;
        else if (p[i] < t) t = p[i];
    }
    for (int i = 0; i < n; i++)
        cout << p[i] << (i < n - 1 ? " " : "");
}

int main() {
    ios;
    int t; cin >> t;
    while (t--) {
        solvE();
        if (t) cout << "\n";
    }
    return 0;
}