// Title: Course Schedule
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/course-schedule/


        for (const auto& prerequisite : prerequisites) {
            int course = prerequisite[0];
        vector<bool>reVis(numCourses, false);
        vector<bool>isVisited(numCourses, false);
        vector<vector<int>> adj(numCourses);
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
            int before = prerequisite[1];
            adj[before].push_back(course);
        }

        for(int i = 0; i<numCourses; i++){
            if(!isVisited[i] && dfs(i, adj, isVisited, reVis)){
                return false;
            }
        }
        return true;
    }
};
