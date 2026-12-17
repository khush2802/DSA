// Title: Longest Arithmetic Sequence After Changing At Most One Element
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

                continue;

            int left = 1;
            for (int j = i - 1; j >= 1 && nums
            [j] - nums[j - 1] == d; j--)
                left++;

            int right = 1;
            for (int j = i + 1; j + 1 < n && 
            nums[j + 1] - nums[j] == d; j++)
                right++;

            result = max(result, left + 1 + 
            right);
        }

        return result;
    }
};
