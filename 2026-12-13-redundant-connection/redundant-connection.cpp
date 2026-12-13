class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x) {
        if (x == parent[x])
            return x;
        return parent[x] = find(parent[x]);
    }
    void Union(int x, int y) {
        int px = find(x);
        int py = find(y);
        if (px == py)
            return; // means same component mein hain
        if (rank[px] > rank[py]) {
            parent[py] = px;
        } else if (rank[px] < rank[py]) {
            parent[px] = py;
        } else {
            parent[px] = py;
            rank[py] += 1;
        }
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n+1);
        rank.resize(n+1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
        vector<vector<int>> ans;
        for (auto& it : edges) {
            int first = it[0];
            int second = it[1];
            int pf = find(first);
            int ps = find(second);
            if (pf == ps) {
                ans.push_back(it);
            } else {
                Union(first, second);
            }
        }
        return ans.back();
    }
};