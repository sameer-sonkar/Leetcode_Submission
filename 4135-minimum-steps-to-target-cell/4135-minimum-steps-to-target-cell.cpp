class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int x[4] = {1, -1, 0, 0};
        int y[4] = {0, 0, -1, 1};
        int bit[4] = {4, 1, 8, 2};
        for (int i = 0; i < n; i++) {
            int x = grid[i][0];
            if ((x & 8) && vis[i][0] == 0) {
                vis[i][0] = 1;
                q.push({i, 0});
            }
            x = grid[i][m - 1];
            if ((x & 2) && vis[i][m - 1] == 0) {
                vis[i][m - 1] = 1;
                q.push({i, m - 1});
            }
        }
        for (int j = 0; j < m; j++) {
            int x = grid[0][j];
            if (vis[0][j] == 0 && (x & 1)) {
                vis[0][j] = 1;
                q.push({0, j});
            }
            x = grid[n - 1][j];
            if (vis[n - 1][j] == 0 && (x & 4)) {
                vis[n - 1][j] = 1;
                q.push({n - 1, j});
            }
        }
        int ans = 0;
        // cout<<q.size()<<endl;
        while (q.size()) {
            int sz = q.size();
            ans++;
            for (int i = 0; i < sz; i++) {
                auto a = q.front();
                // cout<<grid[a.first][a.second]<<endl;
                q.pop();

                if (target[0] == a.first && target[1] == a.second) {
                    return ans;
                }
                for (int i = 0; i < 4; i++) {
                    int dx = a.first, dy = a.second;
                    dx += x[i];
                    dy += y[i];
                    int val = bit[i];
                    if (dx < 0 || dy < 0 || dx > n - 1 || dy > m - 1 ||
                        vis[dx][dy] == 1)
                        continue;
                    if ((grid[a.first][a.second] & val)) {
                        q.push({dx, dy});
                        vis[dx][dy] = 1;
                    }
                }
            }
        }
        return -1;
    }
};