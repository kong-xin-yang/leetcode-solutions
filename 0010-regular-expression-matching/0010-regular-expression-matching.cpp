/*
 * pattern/data structure: dynamic programming
 * space & time complexity: O(n * m), O(n * m)) (n, m = length of s, p)
 * key takeaway: use dynamic programming when the problem involves
 *     recursive solutions that solves the exact same sub-problems
 * 
 * can be shortened to a one-dimensional table for space
 *     complexity of O(m)
 */

class Solution {
public:
    bool isMatch(string s, string p) {
        // starts from an empty string, hence the need to add 1
        // to the length
        vector<vector<bool>> resultTable(s.length() + 1,
                vector<bool>(p.length() + 1, false));

        // an empty pattern matches an empty string
        resultTable[0][0] = true;

        // only patterns consisting only of * patterns
        // can match an empty string
        // indexing starts from 0 for referring to an empty string
        for (int j = 2; j <= p.length(); ++j) {
            if (p[j - 1] == '*') {
                resultTable[0][j] = resultTable[0][j - 2];
            }
        }

        for (int i = 1; i <= s.length(); ++i) {
            for (int j = 1; j <= p.length(); ++j) {
                if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                    resultTable[i][j] = resultTable[i - 1][j - 1];
                } else if (p[j - 1] == '*') {
                    bool zeroMatches = resultTable[i][j - 2];
                    bool oneOrMoreMatches = ((p[j - 2] == '.'
                            || p[j - 2] == s[i - 1]))
                            && resultTable[i - 1][j];

                    resultTable[i][j] = zeroMatches || oneOrMoreMatches;
                }
            }
        }

        return resultTable[s.length()][p.length()];
    }
};