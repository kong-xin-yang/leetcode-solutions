/*
 * pattern/data structure: hash map
 * space & time complexity: O(n), O(n) (n = size of nums)
 * key takeaway: sometimes, sorting is inefficient compared
 *     to using a hash map
 */

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (!s.length()) {
            return 0;
        }

        int startPointer = 0, endPointer = 0;
        int maxLength = 1;

        // key: character -> value: index (endPointer)
        unordered_map<char, int> seenCharacters;

        while (endPointer < s.length()) {
            char currentCharacter = s[endPointer];

            if (seenCharacters.count(currentCharacter)
                    && seenCharacters[currentCharacter] >= startPointer) {
                startPointer = seenCharacters[currentCharacter] + 1;
            }
            
            seenCharacters[currentCharacter] = endPointer;

            int currentLength = endPointer - startPointer + 1;
            maxLength = max(maxLength, currentLength);

            endPointer += 1;
        }

    return maxLength;
    }
};