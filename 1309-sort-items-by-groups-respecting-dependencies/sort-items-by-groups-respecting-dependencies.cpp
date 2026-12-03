
class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, int n) {
        vector<int> indegree(n, 0);

        for (int i = 0; i < n; i++) {
            for (int v : adj[i]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0)
                    q.push(v);
            }
        }

        if (order.size() != n)
            return {};

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a unique group to every ungrouped item
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        // Build item-level and group-level graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                }
            }
        }

        // Topological sort both graphs
        vector<int> itemOrder = topoSort(itemGraph, n);
        vector<int> groupOrder = topoSort(groupGraph, m);

        if (itemOrder.empty() || groupOrder.empty())
            return {};

        // Collect items according to their group
        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Construct final answer using group order
        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
