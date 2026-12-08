class Solution {
public:
    int dp[1001];
    int solve(vector<int>& cost,int i){
        if(i==0) return 0;
        if(i==1) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i]= min(solve(cost,i-2)+cost[i-2],solve(cost,i-1)+cost[i-1]);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        memset(dp,-1,sizeof(dp));
        return solve(cost ,n);


        
    }
};