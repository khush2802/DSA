// Title: Find Eventual Safe States
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/find-eventual-safe-states/

        vector<bool> reVis(graph.size(), false);

        for(int i = 0; i<graph.size(); i++){
        vector<bool> isVis(graph.size(), false);
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
            if(!isVis[i]) isCyc(i, graph, isVis, reVis);
        }

        vector<int> res;

        for(int i =0; i<graph.size(); i++){

            if(reVis[i] == false) res.push_back(i);
        }
public:

        return res;

        
    }
