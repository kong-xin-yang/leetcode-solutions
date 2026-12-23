/*
 * pattern/data structure: array of strings
 * space & time complexity: O(1), O(n) (n = length of s)
 * key takeaway: take note of the edge cases for binary serchs, and handle
 *     them appropriately, and ensure no overlapping partitions (so that the 
 *     binary search keeps advancing)
 */

class Solution {
public:
    string convert(string s, int numRows) {
        // checks if the string needs to be modified at all
        if (numRows == 1 || numRows >= s.length()) {
            return s;
        }

        int cycleLength = 2 * (numRows - 1);
        string result;
        // reserves space in the cache for result
        result.reserve(s.length());

        for (int row = 0; row < numRows; row++) {
            for (int j = row; j < s.length(); j += cycleLength) {
                result.push_back(s[j]);

                // accounts for the diagonals
                int diagonalIndex = j + cycleLength - 2 * row;
                if (row > 0 && row < numRows - 1 && diagonalIndex < s.length()) {
                    result.push_back(s[diagonalIndex]);
                }
            }
        }
        return result;
    }
};