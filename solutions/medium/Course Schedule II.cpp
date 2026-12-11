// Title: Course Schedule II
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/course-schedule-ii/


        while(!q.empty()){
            int u = q.front();
            res.push_back(u);
            q.pop();

            for(auto v : adj[u]){
                indeg[v]--;
                if(indeg[v] == 0) q.push(v);
            }
        }

    }
        

        return res.size() != numCourses ? vector<int>{} : res;
        vector<int> res;

        for(int i = 0; i < indeg.size(); i++) if(indeg[i] == 0) q.push(i);

