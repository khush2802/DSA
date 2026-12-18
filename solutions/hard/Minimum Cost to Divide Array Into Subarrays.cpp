// Title: Minimum Cost to Divide Array Into Subarrays
            // Difficulty: Hard
            // Language: C++
            // Link: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/


        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));


        return solve(0, k, prefixNums, prefixCost);
    }
};

