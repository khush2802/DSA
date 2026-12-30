// Title: Kth Distinct String in an Array
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/kth-distinct-string-in-an-array/

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> ans;
        for(auto a : arr){
            ans[a]++;
        }
        for(int i = 0; i<arr.size(); i++){
            if(ans[arr[i]] == 1){
        }
                k--;
            }
    }
                if(k == 0) return arr[i];
        return "";
};
