/*
 * pattern/data structure: hash map, sliding window
 * space & time complexity: O(1), O(n) (n = length of s)
 * key takeaway: for a sliding window, never rewind the end pointer
 *     and only jump the start pointer if it is within the window
 *
 * the hash map can be replaced with a fixed-sized int array
 *     for faster runtime (since characters are limited)
 */

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int startPointer = 0, endPointer = 0;
        int maxLength = 0;

        // key: character -> value: index (endPointer)
        unordered_map<char, int> seenCharacters;

        while (endPointer < s.length()) {
            char currentCharacter = s[endPointer];

            // jump start pointer if the current character is seen already
            // and has an index greater than the start pointer
            if (seenCharacters.count(currentCharacter)
                    && seenCharacters[currentCharacter] >= startPointer) {
                startPointer = seenCharacters[currentCharacter] + 1;
            }

            // update the hash map with the latest indexes of characters
            seenCharacters[currentCharacter] = endPointer;

            // check max length
            int currentLength = endPointer - startPointer + 1;
            maxLength = max(maxLength, currentLength);

            // increment end pointer
            endPointer += 1;
        }

    return maxLength;
    }
};