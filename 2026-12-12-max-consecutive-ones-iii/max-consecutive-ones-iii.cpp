class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0;
        int r=0;
        int len=0;
        int cnt=0;
        while(l<n && r<n){
            if(nums[r]==0)cnt++;
            while(cnt>k){
                if(nums[l]==0){
                    cnt--;
                }
                    l++;

            }
            r++;
            len=max(len,r-l);

        }
        return len;
        
    }
};