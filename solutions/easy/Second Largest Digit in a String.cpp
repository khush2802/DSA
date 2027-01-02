// Title: Second Largest Digit in a String
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/second-largest-digit-in-a-string/

class Solution {
public:
    int secondHighest(string s) {
        int a = -1, b = -1;

        for(auto str : s){
            if(!isdigit(str)) continue;
        }
            int n = str - '0';

            if( n > a){
                b = a;
            }
    }
                a = n;
        return b;
            else if(n < a && n > b) b = n;
};
