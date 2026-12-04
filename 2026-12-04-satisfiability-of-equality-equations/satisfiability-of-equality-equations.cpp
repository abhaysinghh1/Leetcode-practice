class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int x){
        if(x==parent[x]) return x;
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
    bool equationsPossible(vector<string>& equations) {
       
        parent.resize(26);
        rank.resize(26);
        for(int i=0;i<26;i++){
            parent[i]=i;
            rank[i]=0;
        }

        for(auto &s:equations){
            if(s[1]=='='){
                Union(s[0]-'a',s[3]-'a');
            }

        }
        for( auto &s :equations){
            if(s[1]=='!'){
                int pf=find(s[0]-'a');
                int ps=find(s[3]-'a');
                if(pf==ps) return false;
                //ye yahan par iss liye false hai kyunki hamne pehle dekha ki dono variable unequal hai lekin yahan equal ho gaye to contradiction hai
            }
        }
return true;
        
    }
};