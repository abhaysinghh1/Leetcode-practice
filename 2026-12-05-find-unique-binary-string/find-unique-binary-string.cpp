class Solution {
public:
vector<string>powerset(int n){
    int tot=1<<n;
    vector<string>ans;
    for(int i=0;i<tot;i++){
        string st="";
        for(int j=0;j<n;j++){
            if(i & (1<<j)){
                st+='1';
            }
            else {
                    // Added '0' for unset bits
                    st += '0';
                }

        }
        ans.push_back(st);
    }
    return ans;
}
    string findDifferentBinaryString(vector<string>& nums) {
        int n=nums.size();
         vector<string>tot=powerset(n);
         unordered_set<string>st(nums.begin(),nums.end());
         for(auto &it :tot){
            if(st.find(it)==st.end())  return it;
         }
         return "";
    }
};