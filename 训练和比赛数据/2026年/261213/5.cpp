#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n, x, y; cin >> n >> x >> y;

    vector<int> eu(n + 1), ev(n + 1), deg(n + 1, 0);
    vector<vector<pair<int, int>>> mp(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> eu[i] >> ev[i];
        mp[eu[i]].push_back({ev[i], i});
        mp[ev[i]].push_back({eu[i], i});
        deg[eu[i]]++;
        deg[ev[i]]++;
    }

    vector<bool> in_cycle(n + 1, 1);
    vector<pair<int, int>> up(n + 1);
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 1) {
            in_cycle[i] = 0;
            q.push(i);
        }
    }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (auto& [v, id]: mp[u]) {
            if (!in_cycle[v]) continue;
            up[u] = {v, id};
            if (--deg[v] == 1) {
                in_cycle[v] = 0;
                q.push(v);
            }
        }
    }

    vector<int> dir(n + 1, 0);
    auto set_dir = [&](int from, int to, int id) -> void {
        dir[id] = (eu[id] == from) ? 1 : 2;
    };

    int rx = x;
    while (!in_cycle[rx]) {
        auto& [nxt, id] = up[rx];
        set_dir(rx, nxt, id);
        rx = nxt;
    }

    int ry = y;
    while (!in_cycle[ry]) {
        auto& [nxt, id] = up[ry];
        set_dir(nxt, ry, id);
        ry = nxt;
    }

    if (rx == ry) {
        cout << -1;
        return 0;
    }

    for (auto& [start_nxt, start_id]: mp[rx]) {
        if (!in_cycle[start_nxt]) continue;
        int prev = rx, curr = start_nxt;
        set_dir(prev, curr, start_id);
        while (curr != ry) {
            for (auto& [nxt, id]: mp[curr]) {
                if (in_cycle[nxt] && nxt != prev) {
                    set_dir(curr, nxt, id);
                    prev = curr;
                    curr = nxt;
                    break;
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        if (dir[i] == 2) cout << ev[i] << " " << eu[i];
        else cout << eu[i] << " " << ev[i];
        if (i < n) cout << "\n";
    }
    return 0;
}