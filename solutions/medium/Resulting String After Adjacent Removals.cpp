// Title: Resulting String After Adjacent Removals
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/


        for(char &ch : s) {
            if(!st.empty()) {
                int diff = abs(st.back() - ch);
                if(diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
        
    }
};

