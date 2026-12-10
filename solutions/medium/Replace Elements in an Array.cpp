// Title: Replace Elements in an Array
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/replace-elements-in-an-array/

        }

        for(auto &op : operations){

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp.erase(oldVal);
            mp[nums[i]] = i;
        for(int i = 0; i < nums.size(); i++){
            mp[newVal] = idx;
        }


        unordered_map<int, int> mp;

