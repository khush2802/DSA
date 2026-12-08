// Title: Minimum Average Difference
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/minimum-average-difference/

        for (int i = 0; i < n; i++) {
        int minIdx = 0;


        long long leftSum = 0;
        long long minDiff = LLONG_MAX;

            totalSum += x;
        }

            leftSum += nums[i];

            long long leftAvg = leftSum / (i + 1);

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = (totalSum - leftSum) / (n - i - 1);
            }

