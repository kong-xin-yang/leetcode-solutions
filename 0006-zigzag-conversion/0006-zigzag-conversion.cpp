/*
 * pattern/data structure: array of strings
 * space & time complexity: O(1), O(log (m+n)) (n, m = length of num1, num2)
 * key takeaway: take note of the edge cases for binary searchs, and handle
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

        vector<string> text(numRows);
        int rowNum = 0;
        bool goingDown = true;
        string result;

        for (char c : s) {
            text[rowNum].push_back(c);

            if (rowNum == numRows - 1) {
                goingDown = false;
            } else if (rowNum == 0) {
                goingDown = true;
            }

            if (goingDown) {
                rowNum++;
            } else {
                rowNum--;
            }
        }

        for (string x : text) {
            result += x;
        }
        return result;
    }
};