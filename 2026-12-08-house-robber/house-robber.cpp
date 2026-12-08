class Solution {
public:
    int t[101];
    int solve(int i,vector<int>&nums){
        if(i<0) return 0;
        if(i==0) return nums[0];
        if(t[i]!=-1) return t[i];
        int take=solve(i-2,nums)+nums[i];
        int not_take=solve(i-1,nums)+0;
        return  t[i]=max(take,not_take);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        memset(t,-1,sizeof(t));
        return solve(n-1,nums);

        
    }
};