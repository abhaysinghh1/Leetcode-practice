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

    int makeConnected(int n, vector<vector<int>>& connections) {
        int V=connections.size();
        parent.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            rank[i]=0;
        }
        if(n-V>1) return -1;
        for(auto it:connections){
            Union(it[0],it[1]);
        }
        set<int>st;
        for(int i=0;i<n;i++){
            int p=find(i);
            st.insert(p);
        }
        return st.size()-1;
    }
};