// Title: Map of Highest Peak
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/map-of-highest-peak/


        }
        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();

            for(int i = 0; i<4 ; i++){
                int nr = r + dx[i], nc = c + dy[i];

                if(nc>=0 && nr >= 0 && nc < n && nr < m && dist[nr][nc] == -1){
                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr, nc});
                }
            }
        }
        return dist;
    }
};
