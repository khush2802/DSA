// Title: Ugly Number III
            // Difficulty: Unknown
            // Language: C++
            // Link: https://leetcode.com/problems/ugly-number-iii/

class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;

    ll countN(ll n, int a, int b, int c){
        ll count = n/a + n/b + n/c;

        count -= n/ab;
        count -= n/bc;
        count -= n/ac;

        count += n/abc;

        return count;
