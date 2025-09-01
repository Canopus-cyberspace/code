#include <bits/stdc++.h>
using namespace std;

int tmp[4][2] = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};
int m, n;

void bfs(int x, int y, vector<vector<int>>& grid);

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> m >> n;
        vector<vector<int>> grid(m, vector<int>(n));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cin >> grid[i][j];
            }
        }
        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    ans++;
                    bfs(i, j, grid);
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}

void bfs(int x, int y, vector<vector<int>>& grid) {
    queue<pair<int, int>> path;
    path.push({x, y});
    grid[x][y] = 0; // 标记起点为已访问
    while (!path.empty()) {
        auto q = path.front();
        path.pop();
        for (int k = 0; k < 4; k++) {
            int dx = q.first + tmp[k][0];
            int dy = q.second + tmp[k][1];
            if (dx >= 0 && dx < m && dy >= 0 && dy < n && grid[dx][dy] == 1) {
                grid[dx][dy] = 0; // 标记为已访问
                path.push({dx, dy});
            }
        }
    }
}
