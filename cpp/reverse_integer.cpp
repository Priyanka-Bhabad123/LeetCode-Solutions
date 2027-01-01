// ======================================
// LeetCode Problem: reverse integer
// Language: cpp
// Link: https://leetcode.com/problems/reverse-integer/
// Synced by: LinkCode
// Date: 1/1/2027, 6:36:16 PM
// ======================================


class Solution {
public:
    int reverse(int x) {
        int rev = 0;

        while (x != 0) {
            int digit = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || rev < INT_MIN / 10)
                return 0;

            rev = rev * 10 + digit;
        }
        return rev;
    }
};
