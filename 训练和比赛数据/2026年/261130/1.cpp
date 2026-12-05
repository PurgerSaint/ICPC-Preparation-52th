#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

void solvE() {
    int n; cin >> n;
    vector<int> b;
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        if (!t) b.push_back(i + 1);
    }
    if (b.empty()) {
        cout << "1\n" << 1 << " " << n;
        return;
    }
    int m = b.size();
    if (m == n) {
        cout << 3 << "\n";
        cout << (n / 2 + 1) << " " << n << "\n";
        cout << 1 << " " << (n / 2) << "\n";
        cout << 1 << " " << 2;
        return;
    }
    if (m == 1) {
        cout << 2 << "\n";
        int loc = b[0];
        if (loc > 1) cout << (loc - 1) << " " << loc << "\n";
        else cout << loc << " " << (loc + 1) << "\n";
        cout << 1 << " " << (n - 1);
        return;
    }
    if (b[m - 1] - b[0] == n - 1) {
        cout << 3 << "\n";
        cout << (n / 2 + 1) << " " << n << "\n";
        cout << 1 << " " << (n / 2) << "\n";
        cout << 1 << " " << 2;
        return;
    }
    if (b[0] > 1) {
        cout << 2 << "\n";
        cout << b[0] << " " << n << "\n";
        cout << 1 << " " << b[0];
        return;
    }
    cout << 2 << "\n";
    cout << 1 << " " << (b[m - 1]) << "\n";
    cout << 1 << " " << (n - b[m - 1] + 1);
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