// Title: Maximum Profit from Valid Topological Order in DAG
            // Difficulty: Unknown
            // Language: C++
            // Link: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/

class Solution {
public:
    int memo[1 << 22];

    int solve(int mask, int n, vector<int>& indegree, unordered_map<int, vector<int>>& adj, vector<int>& 
    score) {
        if (mask == (1 << n) - 1) 
            return 0;

        if (memo[mask] != -1) 
            return memo[mask];

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) //ith node is already visited
                continue;

