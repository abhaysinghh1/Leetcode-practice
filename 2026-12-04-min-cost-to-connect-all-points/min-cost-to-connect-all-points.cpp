class Solution {
public:
int primMST(vector<vector<pair<int,int>>> &adj) {
        // code here
        int n=adj.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>vis(n,0);
        pq.push({0,0});
        int sum=0;
        while(!pq.empty()){
             auto it=pq.top();
             int wt=it.first;
             int node=it.second;
             pq.pop();
             if(vis[node]==1)continue;
             vis[node]=1;
             sum+=wt;
             for (auto& edge : adj[node]) {
                             int v = edge.first;
                             int w = edge.second;
                             if (!vis[v]) {
                                 pq.push({w, v});
                             }
                         }
        }
        return sum;
}
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int x1=points[i][0];
                int y1=points[i][1];
                int x2=points[j][0];
                int y2=points[j][1];

                int dis=abs(x2-x1)+abs(y2-y1);
                adj[i].push_back({j,dis});
                adj[j].push_back({i,dis});
            }
        }
        return primMST(adj);
        
    }
};