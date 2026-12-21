class Solution {
public:
    int solve(vector<int>&nums,int k){
        int ans=0;
        for(auto &it:nums){
            ans+=(it+k-1)/k;
        }
        return ans;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l=1;
        int r=*max_element(nums.begin(),nums.end());
        int ans=r;
        while(l<=r){
            int mid=l+(r-l)/2;
            int tot=solve(nums,mid);
            if(tot<=threshold){
                ans=mid;
                r=mid-1;
            }
            else{
               l=mid+1;
            }
        }
        return ans;
        
    }
};