class Solution {
    
public:
    typedef long long ll;
    ll opp (vector<int>&nums,int k){
        ll ans=0;
        for(auto &it:nums){
            ans+=(1LL*(it+k-1)/k)-1;
        }
        return ans;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        int l=1;
        int r=*max_element(nums.begin(),nums.end());
        int ans=r;
        while(l<=r){
            int mid=l+(r-l)/2;
            ll oppe=opp(nums,mid);
            if(oppe<=maxOperations){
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