// Title: First Bad Version
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/first-bad-version/

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n;

        while(l <= r){
            int mid = l + (r - l)/2;
            if(isBadVersion(mid)){
        int badNo = -1;
                badNo = mid;
            }else l = mid + 1;
                r = mid - 1;
   
        }
        return badNo;
    }

};
