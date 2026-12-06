
class Solution {
public:

    void dfs(int node, unordered_map<int, vector<int>>& adj,
             vector<int>& path) {

        while (!adj[node].empty()) {

            int nextNode = adj[node].back();

            adj[node].pop_back();

            dfs(nextNode, adj, path);
        }

        path.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        // Build adjacency list
        for (auto it : pairs) {

            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto it : outdegree) {

            int node = it.first;

            if (outdegree[node] - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;

        dfs(start, adj, path);

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};
