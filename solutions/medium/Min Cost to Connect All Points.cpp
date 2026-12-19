// Title: Min Cost to Connect All Points
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/min-cost-to-connect-all-points/

            for(auto neighbour: adj[u]){
            isVis[u] = true;


            if(isVis[u]) continue;

        while(!pq.empty()){
            auto [uwt, u] = pq.top();
            pq.pop();

        int sum = 0;
public:
    typedef pair<int, int> p;
    int n;

    int mst(vector<vector<p>>& adj){
        priority_queue<p, vector<p>, greater<p>>pq;
        pq.push({0, 0});
        vector<bool> isVis(n, false);
class Solution {
