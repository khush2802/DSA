// Title: Maximum Frequency of an Element After Performing Operations I
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/maximum-frequency-of-an-element-after-performing-operations-i/


        int res = 1;

        for(int i = 0; i<=mxNum; i++){
            diff[i] += i > 0 ? diff[i - 1] : 0;
            int conve = diff[i] - freq[i];

            int mxPossibleFreq = min(numOperations, conve);
            res  = max(res, freq[i] + mxPossibleFreq);
        }

        return res;


    }
};
