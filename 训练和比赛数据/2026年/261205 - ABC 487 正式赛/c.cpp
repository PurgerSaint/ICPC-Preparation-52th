#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define ios ios::sync_with_stdio(false);cin.tie(0);
#define mod(t, m) ((t) % (m) + (m)) % (m)
#define range(a) a.begin(), a.end()

struct state {
    int x, y; ll w; bool f;
};

int main() {
    ios;
    int n; cin >> n;
    vector<vector<int>> mp(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mp[i][j];
        }
    }
    const ll INF = 1LL << 60;
    vector<vector<ll>> dis(n, vector<ll>(n, INF));
    queue<state> q;
    dis[0][0] = 1;
    q.push({0, 0, 0, 0});

    vector<int> dx = {-1, 0, 1, 0}, dy = {0, 1, 0, -1};

    while (!q.empty()) {
        auto [x, y, w, f] = q.front(); q.pop();
        if (x + 1 == n && y + 1 == n) break;
        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i], ny = y + dy[i];
            if (nx < 0 || nx >= n || ny < 0 || ny >= n) continue;
            if (!f && mp[x][y] > mp[nx][ny] && dis[nx][ny] > dis[x][y] + 1) {
                dis[nx][ny] = dis[x][y] + 1;
                q.push({nx, ny, dis[nx][ny], !f});
            }
            if (f && mp[x][y] < mp[nx][ny] && dis[nx][ny] > dis[x][y] + 1) {
                dis[nx][ny] = dis[x][y] + 1;
                q.push({nx, ny, dis[nx][ny], !f});
            }
        }
    }
    if (dis[n - 1][n - 1] == INF) cout << -1;
    else cout << dis[n - 1][n - 1];
    return 0;
}