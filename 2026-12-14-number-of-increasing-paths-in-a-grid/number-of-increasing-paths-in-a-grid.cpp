class Solution {
public:
    int m;
    int n;
    vector<int>delrow={-1,1,0,0};
    vector<int>delcol={0,0,-1,1};
    int dp[1001][1001];
    int mod=1e9+7;
    int solve(vector<vector<int>>& grid,int i,int j){
        int ans=1;
        if(dp[i][j]!=-1) return dp[i][j];
        for(int k=0;k<4;k++){
            int nr=i+delrow[k];
            int nc=j+delcol[k];
            if(nr>=0 && nr<m && nc>=0 && nc<n && grid[nr][nc]<grid[i][j]){
                ans=(ans+solve(grid,nr,nc))%mod;

            }
        }
        return dp[i][j]=ans;
    }
    int countPaths(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        memset(dp,-1,sizeof(dp));
        int res=0;
       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            res=(res+solve(grid,i,j))%mod;

        }
       }
        
        return res;
        
    }
};