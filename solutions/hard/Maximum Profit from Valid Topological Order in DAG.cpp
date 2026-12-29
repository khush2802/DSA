// Title: Maximum Profit from Valid Topological Order in DAG
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, n, indegree, adj, score);
    }
};


