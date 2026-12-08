class Solution {
public:
    typedef long long ll;
    int waysToSplitArray(vector<int>& nums) {
         int n=nums.size();
         vector<ll>psum(n,0);
         ll sum=0;
         for(int i=0;i<n;i++){
            sum+=nums[i];
            psum[i]=sum;
         }
         ll cnt=0;
         for(int i=0;i<n-1;i++){
            if(psum[i]>=(sum-psum[i])){
                cnt++;
            }
         }
         return int(cnt);
    }
};