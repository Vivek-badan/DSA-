
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree) {

        queue<int> q;

        for (int i = 0; i < adj.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> result;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            result.push_back(node);

            for (auto it : adj[node]) {

                indegree[it]--;

                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        if (result.size() != adj.size()) {
            return {};
        }

        return result;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign a unique group to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build both graphs
        for (int i = 0; i < n; i++) {

            for (auto prev : beforeItems[i]) {

                // Item dependency: prev -> i
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency: only between different groups
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort both graphs
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }

        // Step 5: Store sorted items according to their groups
        vector<vector<int>> groupedItems(m);

        for (auto item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Step 6: Construct final answer using group order
        vector<int> ans;

        for (auto g : groupOrder) {
            for (auto item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
