/*
 * pattern/data structure: two pointers, expand around center
 * space & time complexity: O(1), O(n^2) (n = length of s)
 * key takeaway: the inner strings within palindromic strings must
 *     be palindromic as well; hence, palindromic checks of inner strings
 *     should be used as part of further palindromic checks
 *
 * consecutive same letters can be combined into one group to carry out both even
 *     and odd checks into one singular check
 */

class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0, maxLength = 1;

        for (int i = 0; i < s.length(); i++) {
            // Odd length
            findLongestPalindrome(s, i, i, start, maxLength);
            // Even length
            findLongestPalindrome(s, i, i + 1, start, maxLength);
        }

        return s.substr(start, maxLength);
    }

    void findLongestPalindrome(string s, int startPointer, int endPointer,
            int& start, int& maxLength) {
        while (startPointer >= 0
                && endPointer < s.length()
                && s[startPointer] == s[endPointer]) {

            if (endPointer - startPointer + 1 > maxLength) {
                start = startPointer;
                maxLength = endPointer - startPointer + 1;
            }
            startPointer--;
            endPointer++;
        }
        
    }
};