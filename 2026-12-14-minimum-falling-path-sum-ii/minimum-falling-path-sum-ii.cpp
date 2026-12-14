class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0] = grid[0];
        for (int i = 1; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int mini = INT_MAX;

                for (int k = 0; k < n; k++) {
                    if (k != j) {
                        mini = min(mini, dp[i - 1][k]);
                    }
                }

                dp[i][j] = mini + grid[i][j];
            }
        }
        return *min_element(dp[m - 1].begin(), dp[m - 1].end());
    }
};