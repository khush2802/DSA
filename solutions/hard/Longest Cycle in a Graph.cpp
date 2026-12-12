// Title: Longest Cycle in a Graph
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/longest-cycle-in-a-graph/

    int longestCycle(vector<int>& edges) {
        int n = edges.size();
        int maxLen = -1;

        vector<bool> vis(n, false), rv(n, false);
        vector<int> depth(n, 0);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                depth[i] = 0;
                maxLen = max(maxLen,
                    cycLen(edges, i, vis, rv, depth));
            }
        }

        return maxLen;
    }
};
