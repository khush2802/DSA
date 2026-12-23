// Title: Total Appeal of A String
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/total-appeal-of-a-string/

class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        ll ans = 0;
        vector<int>lastSeen(26, -1);

        for(int i = 0; i<s.size(); i++){
            int front = i - lastSeen[ch], back = s.size() - i;
        }
    }

            ans+= 1ll * front * back; 
        return ans;
            int ch = s[i] - 'a';
            lastSeen[ch] = i;

};
