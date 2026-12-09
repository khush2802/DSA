// Title: Flood Fill
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/flood-fill/

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc] != color){
            fill(image, sr, sc, color, image[sr][sc]);
        }

    }

        for(int i = 0; i<4; i++){
            int nr = r + dx[i], nc = c + dy[i];
        }
            fill(img, nr, nc, color, prevColor);
        img[r][c] = color;

        if(img[r][c] != prevColor) return;
        if(r < 0 || c < 0 || r >= img.size() || c >= img[0].size()) return ;
    void fill(vector<vector<int>>& img, int r, int c, int color, int prevColor){
    int dx[4] = {0, 0, 1, -1}, dy[4] = {-1, 1, 0, 0};
public:
class Solution {
