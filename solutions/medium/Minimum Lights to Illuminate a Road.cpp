// Title: Minimum Lights to Illuminate a Road
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/


            if(cumSum == 0) {
                result += 1;

                cumSum += 1;

                int R = min(n-1, i+2);

                if(R+1 < n) {
                    diff[R+1] -= 1;
                }
            }
        }

        return result;
        
    }
};

