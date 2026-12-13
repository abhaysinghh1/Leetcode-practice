class Solution {
public:
    vector<int> delrow = {-1, 1, 0, 0};
    vector<int> delcol = {0, 0, -1, 1};
    int m, n;

    int bfs(vector<vector<int>>& grid, int row, int col,
            vector<vector<int>>& vis) {

        queue<pair<int, int>> q;

        q.push({row, col});
        vis[row][col] = 1;

        int sum = 0;

        while (!q.empty()) {
            auto node = q.front();
            q.pop();

            int row = node.first;
            int col = node.second;

            sum += grid[row][col];

            for (int i = 0; i < 4; i++) {
                int nrow = row + delrow[i];
                int ncol = col + delcol[i];

                if (nrow >= 0 && nrow < m &&
                    ncol >= 0 && ncol < n &&
                    grid[nrow][ncol] != 0 &&
                    vis[nrow][ncol] == 0) {

                    q.push({nrow, ncol});
                    vis[nrow][ncol] = 1;
                }
            }
        }

        return sum;
    }

    int findMaxFish(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int maxi = 0;
        vector<vector<int>> vis(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] != 0 && vis[i][j] == 0) {
                    int temp = bfs(grid, i, j, vis);
                    maxi = max(maxi, temp);
                }
            }
        }

        return maxi;
    }
};