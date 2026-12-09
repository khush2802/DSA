// Title: Number of Provinces
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/number-of-provinces/

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        
        vector<vector<int>> adj(n);

        for(int i =0; i < n; i++){
            for(int j = 0; j<n; j++){
                if(isConnected[i][j] == 1) adj[i].push_back(j);
            }
        }

        int count = 0;
        vector<bool> isVisited(n, false);

        for(int i = 0; i < n; i++){

            if(!isVisited[i]){
