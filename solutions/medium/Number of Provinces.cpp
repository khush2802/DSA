// Title: Number of Provinces
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/number-of-provinces/

                    q.pop();

                    for(auto j : adj[node]){
                        if(!isVisited[j]){
                            isVisited[j] = true;
                            q.push(j);
                        }
                    }
                }
            }
        }
        return count;

    }
};
