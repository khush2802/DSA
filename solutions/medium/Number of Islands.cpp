// Title: Number of Islands
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/number-of-islands/

        int cnt = 0;
         m = grid.size(), n = grid[0].size();


        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j] == '1'){
    int numIslands(vector<vector<char>>& grid) {
                    cnt++;
                    conversion(grid, i, j);
                }
            }
        }
        return cnt;
    }
};
