// Title: Find All Groups of Farmland
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/find-all-groups-of-farmland/


        vector<vector<int>> arr;

        for(int i =0; i<m ;i++){
            for(int j = 0; j<n; j++){
                if(land[i][j] == 1){
                    subArr = {i, j, i, j};
                    dfs(land, i, j);
                    arr.push_back(subArr);
                }
            }
        }
        return arr;
    }
};
