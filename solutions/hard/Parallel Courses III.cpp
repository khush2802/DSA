// Title: Parallel Courses III
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/parallel-courses-iii/

            int u = q.front();
            q.pop();
            arr.push_back(u);


            for(auto v : adj[u]){
                finishTime[v] = max(finishTime[v], finishTime[u] + time[v]);
                if(--indeg[v] == 0){
                    q.push(v);

                }
            }


        }

        return *max_element(finishTime.begin(), finishTime.end());
    }
};
