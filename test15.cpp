#include <bits/stdc++.h>
using namespace std;

int tmp[8][2] = {{0, -1}, {1, -1}, {1, 0}, {1, 1}, {0, 1}, {-1, 1}, {-1, 0}, {-1, -1}};
int mp[10][10] = {0};
int n, k;

string bfs(int x, int y) {
    queue<pair<int, int>> path;
    queue<string> ans;
    path.push({x, y});
    ans.push("");
    while (!path.empty()) {
        auto lo = path.front();
        auto co = ans.front();
        path.pop();
        ans.pop();
        if (lo.first == n - 1 && lo.second == n - 1) {
            return co;
        }
        int m = lo.first;
        int ny = lo.second; // 避免与全局变量n冲突
        for (int i = 0; i < 8; i++) {
            int dx = m + tmp[i][0];
            int dy = ny + tmp[i][1];
            if (dx < 0 || dy < 0 || dx >= n || dy >= n) {
                continue;
            }
            int loc = mp[dx][dy];
            if ((loc < k && loc == mp[m][ny] + 1) || (loc == 0 && mp[m][ny] == k - 1)) {
                path.push({dx, dy});
                ans.push(co + to_string(i + 1)); // 假设路径用方向编号表示
            }
        }
    }
    return "-1";
}

int main() {
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mp[i][j];
        }
    }
    cout << bfs(0, 0) << endl;
    return 0;
}
