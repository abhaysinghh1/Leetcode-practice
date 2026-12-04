class Solution {
public:
    vector<int>parent;
  vector<int>rank;
  int find(int x){
      if(x==parent[x])return x;
      
      return parent[x]=find(parent[x]);
  }
  
  void Union(int x,int y){
      int px=find(x);
      int py=find(y);
      if(px==py) return ;//means same component mein hain
      if(rank[px]>rank[py]){
          parent[py]=px;
      }
      else if(rank[px]<rank[py]){
           parent[px]=py;
      }
      else{
           parent[px]=py;
           rank[py]+=1;
      }
      
      
  }
    long long countPairs(int n, vector<vector<int>>& edges) {
        int V=edges.size();
        parent.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            rank[i]=0;
        }
        
        for(auto it:edges){
            Union(it[0],it[1]);
        }
       unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            int p=find(i);
            mpp[p]++;
        }
        long long  rem=n;
        long long  ans=0;
       for(auto it:mpp){
            long long sz = it.second;
            ans += sz * (rem - sz);
            rem -= sz;

       }
       return ans;
    }
};