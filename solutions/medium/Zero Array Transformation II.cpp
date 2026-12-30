// Title: Zero Array Transformation II
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/zero-array-transformation-ii/


        if(all_of(begin(nums), end(nums), lamda)) return 0;

        int l = 0, r = q - 1;
        int k = -1;

        while(l <= r){
            int mid = l + (r-l)/2;
            if(checkAllZero(nums, queries, mid)){
                k = mid + 1;
                r = mid - 1;
            }else l = mid + 1;
        }
        return k;
    }
};
        };
            return x == 0;
