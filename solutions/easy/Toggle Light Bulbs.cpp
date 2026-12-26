// Title: Toggle Light Bulbs
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/toggle-light-bulbs/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> arr;

        for (auto b : bulbs) {

            }
                arr.erase(b);
                arr.insert(b);
            else {
            if (arr.find(b) != arr.end()) {
            
            }
        }

        return vector<int>(arr.begin(), arr.end());
    }
};
