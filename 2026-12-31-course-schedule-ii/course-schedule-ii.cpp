class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<prerequisites.size();i++){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }
        vector<int>indegree(n,0);
        for(auto &it:prerequisites){
            indegree[it[1]]++;
        }
        vector<int>ans;
        queue<int>q;

        for(int i=0;i<n;i++ ){
            if(indegree[i]==0){
                q.push(i);

            }
        }
        while(!q.empty()){
            auto node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }

        
        reverse(ans.begin(),ans.end());
        if(ans.size()==n){
            return ans;
        }
        return {};
        
    }
};