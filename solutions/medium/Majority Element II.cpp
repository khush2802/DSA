// Title: Majority Element II
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/majority-element-ii/

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       unordered_map<int, int> mp;
       for(auto num:nums){
        mp[num]++;
       }

       return arr;
       vector<int>arr;

       for(auto ele : mp){
        if(ele.second > nums.size()/3) arr.push_back(ele.first);
       }
    }

};
