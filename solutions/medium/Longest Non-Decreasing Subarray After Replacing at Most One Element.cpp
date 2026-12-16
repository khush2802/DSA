// Title: Longest Non-Decreasing Subarray After Replacing at Most One Element
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/

                j++;
            
            int len = j-i+1;

            //case-1 Increase by +1
            result = max(result, min(len+1, n));

            //Case 2 : explore merging
            if(i >= 2) {
                bool changeLeft = (nums[i-2] <= nums[i]);

                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);


                if(changeLeft || changeCurr) {
                    result = max(result, prevSubarrayLen + len);
                }
            }

            prevSubarrayLen = len;
