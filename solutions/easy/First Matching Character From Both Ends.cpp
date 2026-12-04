// Title: First Matching Character From Both Ends
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/first-matching-character-from-both-ends/

class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0; i < s.size(); i++){
            if(s[i] == s[s.size() - i - 1]) return i;
        }

        return -1;
    }
};
