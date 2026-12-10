// Title: Surrounded Regions
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/surrounded-regions/

            int nr = r + dx[i];
            int nc = c + dy[i];
            dfs(nr, nc, board);
        board[r][c] = '#';

        for(int i = 0; i < 4; i++) {

        if(r < 0 || c < 0 ||
           r >= board.size() || c >= board[0].size())
            return;

        if(board[r][c] != 'O') return;
    int dy[4] = {0, 0, 1, -1};

    void dfs(int r, int c, vector<vector<char>>& board) {
class Solution {
public:
    int dx[4] = {-1, 1, 0, 0};

