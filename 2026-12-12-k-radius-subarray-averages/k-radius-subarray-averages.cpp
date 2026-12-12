class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n=nums.size();
        int len=2*k+1;
        long long sum=0;
        int l=0;
        int r=0;
        vector<int>ans(n,-1);
        if(len > n) return ans;
        while(r<len){
            sum+=nums[r];
            r++;
        }
        int res=sum/len;
         ans[l+k]=sum/len;
        while(r<n){
            sum-=nums[l];
            l++;
            sum+=nums[r];
            r++;

            ans[l+k]=sum/len;
        }
        return ans;
        
    }
};