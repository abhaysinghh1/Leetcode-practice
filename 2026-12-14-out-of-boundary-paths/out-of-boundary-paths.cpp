class Solution {
public:
    int dp[51][51][51];
    int mod=1e9+7;
    int solve(int m, int n, int move, int i,int j ){
        if(i<0 || i>=m ||j<0 || j>=n) return 1;
        if(move==0) return 0;
        if(dp[i][j][move]!=-1) return dp[i][j][move];
        return dp[i][j][move] = (
            1LL * solve(m,n,move-1,i-1,j) +
            solve(m,n,move-1,i,j-1) +
            solve(m,n,move-1,i+1,j) +
            solve(m,n,move-1,i,j+1)
        ) % mod;

    }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(dp,-1,sizeof(dp));



        return solve(m,n,maxMove,startRow,startColumn);
        
    }
};