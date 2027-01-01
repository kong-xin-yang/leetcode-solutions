/*
 * pattern/data structure: integer
 * space & time complexity: O(1), O(log (n)) (n = length of x)
 * key takeaway: avoid recursive solutions to optimize for space
 */

class Solution {
public:
    bool isPalindrome(int x) {
        // numbers ending in 0 (except 0 itself) cannot be palindromes
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedHalf = 0;
        while (x > reversedHalf) {
            reversedHalf = reversedHalf * 10 + x % 10;
            x /= 10;
        }

        // check for both even and odd numbers
        return x == reversedHalf || x == reversedHalf / 10;
    }
};