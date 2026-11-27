#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

struct state {
    int u, c, w;
};

int main() {
    ios;
    int n, m; cin >> n >> m;
    vector<vector<pair<int, int>>> mp(n + 1);
        int u, v, c; cin >> u >> v >> c;
        mp[u].push_back({v, c});
    }
    vector<vector<int>> c(n + 1, vector<int>(2, 0));
    queue<state> q;
    q.push({1, 0, 0});
    while (!q.empty()) {
        auto [u, b_c, w] = q.front(); q.pop();
        if (u == n) {
            cout << w;
            return 0;
        }
        if (c[u][0] == 0) c[u][0] = b_c;
        else if (c[u][0] != b_c && c[u][1] == 0) c[u][1] = b_c;
        else continue;
        for (auto& [v, v_c]: mp[u]) {
            if (v_c == b_c) continue;
            if (c[v][0] == v_c || c[v][1] == v_c || (c[v][0] && c[v][1])) continue;
            q.push({v, v_c, w + 1});
        }
    }
    cout << -1;
    return 0;
}