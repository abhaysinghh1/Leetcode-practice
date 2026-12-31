
class Solution {
public:
    vector<int> toposort(int k, vector<vector<int>>& arr) {
        unordered_map<int, vector<int>> adj;

        for (auto& it : arr) {
            adj[it[0]].push_back(it[1]);
        }

        vector<int> indegree(k + 1, 0);

        for (auto& it : arr) {
            indegree[it[1]]++;
        }

        vector<int> ans;
        queue<int> q;

        for (int i = 1; i <= k; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (auto& it : adj[node]) {
                indegree[it]--;

                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        return ans;
    }

    vector<vector<int>> buildMatrix(
        int k,
        vector<vector<int>>& rowConditions,
        vector<vector<int>>& colConditions
    ) {
        vector<int> row = toposort(k, rowConditions);
        vector<int> col = toposort(k, colConditions);

        if (row.size() != k || col.size() != k)
            return {};

        vector<int> row_map(k + 1);
        vector<int> col_map(k + 1);

        for (int i = 0; i < k; i++) {
            row_map[row[i]] = i;
            col_map[col[i]] = i;
        }

        vector<vector<int>> ans(k, vector<int>(k, 0));

        for (int i = 1; i <= k; i++) {
            int r = row_map[i];
            int c = col_map[i];

            ans[r][c] = i;
        }

        return ans;
    }
};
