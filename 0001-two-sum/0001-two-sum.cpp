/*
 * pattern/data structure: hash map
 * space & time complexity: O(n), O(n) (n = size of nums)
 * key takeaway: sometimes, sorting is inefficient compared
 *     to using a hash map
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // key: value -> value: index
        unordered_map<int, int> seenNumbers;

        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];

            // check if complement has been seen before;
            // if it has, return the indexes
            // if it hasn't, mark the number as seen
            if (seenNumbers.count(complement)) {
                return {i, seenNumbers[complement]};
            }
            else {
                seenNumbers[nums[i]] = i;
            }
        }

        // should never execute by question specifications
        return {};
    }
};