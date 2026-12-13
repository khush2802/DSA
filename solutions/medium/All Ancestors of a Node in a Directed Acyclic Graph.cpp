// Title: All Ancestors of a Node in a Directed Acyclic Graph
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/all-ancestors-of-a-node-in-a-directed-acyclic-graph/

        for(int i = arr.size() - 1; i >= 0; i--){
            int u = arr[i];
            for(auto v : adj[u]){
                reached[u][v] = true;
                for(int i = 0; i<n; i++){
                    if(reached[v][i]==true) reached[u][i] = true;
                }
            }
        }
        vector<vector<int>> res(n);
        for(int i = 0; i<n; i++){
            for(int j = 0; j<n; j++){
                if(reached[i][j]) res[j].push_back(i);
            }
        }

        return res;
    }
};
