// Title: Remove Element
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/remove-element/

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        auto it = remove(nums.begin(), nums.end(), val);
    }
        return it-nums.begin();
};
