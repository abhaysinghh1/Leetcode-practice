class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int tsum=accumulate(nums.begin(),nums.end(),0);
        if (abs(target) > tsum)
            return 0;

        if ((tsum + target) % 2 != 0)
            return 0;

        int nt=(tsum+target)/2;
        vector<vector<int>>t(n+1,vector<int>(nt+1,0));
        t[0][0]=1;

        for(int i=1;i<=n;i++){
            for(int j=0;j<=nt;j++){
                if(nums[i-1]<=j){
                    t[i][j]=t[i-1][j]+t[i-1][j-nums[i-1]];
                }
                else{
                    t[i][j]=t[i-1][j];
                }
            }

        }
        return t[n][nt];
        
    }
};