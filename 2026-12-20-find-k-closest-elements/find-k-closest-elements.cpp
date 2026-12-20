class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
      vector<pair<int,int>>v;
      for(auto &it:arr){
        v.push_back({abs(it-x),it});
      }
      sort(v.begin(),v.end(),[](auto a,auto b){
        if(a.first==b.first){
            return a.second<b.second;
        }
        return a.first<b.first;

      }); 
      vector<int>ans; 
      for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
      }
      sort(ans.begin(),ans.end());
    return ans;
    }
};