// Title: Ugly Number III
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/ugly-number-iii/

        while(l <= r){
            ll mid = l + (r - l)/2;

            if(countN(mid, a, b,c)>=n){
                r = mid - 1;
                res = mid;
            }else{
                l = mid + 1;
            }
        }
        return res;
    }

        ll l = 1, r = 2e9, res = 2e9;

        abc = lcm(1ll * ab, 1ll * c);
        ac = lcm(1ll * a, 1ll * c);
