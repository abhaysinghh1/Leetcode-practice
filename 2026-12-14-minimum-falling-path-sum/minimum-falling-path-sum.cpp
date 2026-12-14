class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        dp[0]=grid[0];
        for(int i=1;i<m;i++){
            for(int j=0;j<n;j++){
                if(j==0){
                    dp[i][j]=min(dp[i-1][j],dp[i-1][j+1])+grid[i][j];
                }
                else if(j==n-1){
                    dp[i][j]=min(dp[i-1][j],dp[i-1][j-1])+grid[i][j];
                }
                else{
                    dp[i][j]=min({dp[i-1][j],dp[i-1][j+1],dp[i-1][j-1]})+grid[i][j];
                }
            }
        }
        return *min_element(dp[m-1].begin(),dp[m-1].end());

        
    }
};