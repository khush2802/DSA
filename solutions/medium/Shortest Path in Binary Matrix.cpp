// Title: Shortest Path in Binary Matrix
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/shortest-path-in-binary-matrix/

                // int ele = q.front();
            while(N--){

            int N = q.size();
        while(!q.empty()){

        int lvl = 0;
        grid[0][0] = 1;
        q.push({0, 0});
        queue<pair<int, int>> q;


        //using bfs
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
    vector<vector<int>> dxns{{-1,-1},{0, -1}, {-1, 0}, {0, 0}, {1, 0}, {0, 1},{1, 1}, {1,-1}, {-1, 1}};

public:
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;
        int n = grid.size();

