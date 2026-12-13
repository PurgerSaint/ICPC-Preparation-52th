#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

int main() {
    ios;
    int n; cin >> n;
    vector<int> p(n + 1);
    vector<vector<int>> mp(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        mp[p[i]].push_back(i);
    }

    vector<int> vis(n + 1, 0);
    vector<int> dist(n + 1, -1);
    ll ans = 0;

    for (int i = 1; i <= n; i++) {
        if (vis[i]) continue;

        int u = i;
        while (!vis[u]) {
            vis[u] = 1;
            u = p[u];
        }
        int root = u;

        int L = 1;
        for (int cur = p[root]; cur != root; cur = p[cur])
            L++;

        queue<int> q;
        dist[root] = 0;
        q.push(root);
        vector<int> comp;

        while (!q.empty()) {
            int cur = q.front(); q.pop();
            vis[cur] = 1;
            comp.push_back(cur);

            for (int& nxt: mp[cur]) {
                if (dist[nxt] == -1) {
                    dist[nxt] = dist[cur] + 1;
                    q.push(nxt);
                }
            }
        }

        vector<ll> cnt(L + 1, 0);
        for (int node: comp)
            cnt[dist[node] % L]++;
        for (ll& c: cnt)
            ans += c * (c - 1);
    }
    cout << (ans / 2);
    return 0;
}