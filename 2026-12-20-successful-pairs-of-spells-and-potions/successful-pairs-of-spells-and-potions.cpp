class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n=potions.size();
        vector<int>ans;
        sort(potions.begin(), potions.end());
        for(auto &it:spells){
            int l=0;
            int r=n-1;
            int first=it;
            int ind=n;
            while(l<=r){
                int mid=l+(r-l)/2;
                if(1LL*potions[mid]*first>=success){
                    ind=mid;
                    r=mid-1;
                }
                else{
                    l=mid+1;
                }

            }
            ans.push_back(n-ind);

        }
        return ans;
        
    }
};