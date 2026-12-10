class Solution {
public:
     vector<int>dr={-1,1,0,0};
     vector<int>dc={0,0,-1,1};
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int cnt=0;
        vector<vector<int>>vis(grid.begin(),grid.end());
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                    vis[i][j]=2;
                    
                }

            }
        }

        int tm=0;
        while(!q.empty()){
            auto node=q.front();
            q.pop();
            int row=node.first.first;
            int col=node.first.second;
            int time=node.second;
            tm=max(tm,time);
            for(int i=0;i<4;i++){
                int nrow=row+dr[i];
                int ncol=col+dc[i];
                if(nrow>=0 && nrow<m && ncol>=0 &&ncol<n && vis[nrow][ncol]!=2 && grid[nrow][ncol]==1){
                    q.push({{nrow,ncol},time+1});
                    vis[nrow][ncol]=2;
                }
            }
            
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(vis[i][j]==1){
                    return -1;
                    
                }

            }
        }
        return tm;
        
    }
};