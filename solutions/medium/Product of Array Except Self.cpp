// Title: Product of Array Except Self
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/product-of-array-except-self/

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 1);
        int p = 1;
        for(int i = 0; i<nums.size(); i++){
            res[i] = p;
        }
            p*=nums[i];

        p = 1;

        for(int i = nums.size()-1; i>=0; i--){
            res[i]*=p;
        }
    }
            p *= nums[i];

        return res;
