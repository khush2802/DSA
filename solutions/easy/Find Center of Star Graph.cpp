// Title: Find Center of Star Graph
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/find-center-of-star-graph/

    int findCenter(vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i = 0; i<edges.size(); i++){
        for(int i = 0; i<n; i++){
            for(auto a : adj[i]){
        }
            int a = edges[i][0], b = edges[i][1];
        }
            adj[b-1].push_back(a-1);
        int n = edges.size()+1;
        vector<int>inDeg(n, 0);
            adj[a-1].push_back(b-1);
                inDeg[a]++;
            }

        int idx = max_element(inDeg.begin(), inDeg.end())
          - inDeg.begin();

        return idx + 1;
    }
