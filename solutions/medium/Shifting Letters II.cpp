// Title: Shifting Letters II
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/shifting-letters-ii/

            if(c == 0) shiftBy = -1;
            else shiftBy = 1;

            diff[a] += shiftBy;
            if(b + 1 < n) diff[b+1] -= shiftBy;
        }

        for(int i =1; i<n ;  i++) diff[i] += diff[i - 1];


            int shiftBy = 0;
        for(auto shift : shifts){
            int a = shift[0], b = shift[1], c = shift[2];
        vector<int> diff(n, 0);

    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n  = s.size();
class Solution {
public:
        for(int i = 0; i<n ; i++){
            int shift = diff[i] % 26;
