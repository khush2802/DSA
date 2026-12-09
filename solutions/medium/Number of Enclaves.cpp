// Title: Number of Enclaves
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/number-of-enclaves/


        for(int i = 0; i<m; i++){
            if(grid[i][0] == 1) dfs(i, 0, grid);

            if(grid[i][n-1] == 1) dfs(i, n - 1, grid);
        }

        for(int i = 0; i<n ;i++){
            if(grid[0][i] == 1) dfs(0, i, grid);

            if(grid[m-1][i] == 1) dfs(m-1, i, grid);
        }

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n ; j++){
                if(grid[i][j] == 1) counts++;
            }
        }
        int m = grid.size(), n = grid[0].size() ,counts = 0;
    int numEnclaves(vector<vector<int>>& grid) {
