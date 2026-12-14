// Title: Count Fertile Pyramids in a Land
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

            }
        }

        return result;
                }
                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += grid[i][j] - 1;
                if(grid[i][j] && grid[i - 1][j]) { //Can grid[i][j] be apex of inverted pyramid

        for(int i = 1; i < rows; i++){
            for(int j = 1; j < cols - 1; j++){
        int cols = grid[0].size();

        int result = 0;

class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
