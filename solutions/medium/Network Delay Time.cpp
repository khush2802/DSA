// Title: Network Delay Time
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/network-delay-time/

            pq.pop();
            int udist = pq.top().first;
            int u = pq.top().second;
        while(!pq.empty()){

        pq.push({0, k});
        dist[k] = 0;

            for(auto n : adj[u]){
                int v = n.first;
                int vdist = n.second;
                if(vdist + udist < dist[v]){
                    dist[v] = vdist + udist;
                    pq.push({dist[v], v});
                    // par[v] = u;
                }

        // vector<int>par(n+1);
        vector<int>dist(n+1, INT_MAX);

