// Title: Satisfiability of Equality Equations
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/satisfiability-of-equality-equations/


        for(int i  = 0; i<26; i++) par[i] = i;

        for(auto s : equations){
            if(s[1] == '='){
                Union(s[0]-'a', s[3]-'a');
            }
        }

        for(auto s : equations){
            if(s[1] == '!'){
                int first = s[0] - 'a', sec = s[3] - 'a';
                if(find(first) == find(sec)) return false;
            }
        }

        return true;
    }
};
