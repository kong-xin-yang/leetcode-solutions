/*
 * pattern/data structure: binary search
 * space & time complexity: O(1), O(log (m+n)) (n, m = length of num1, num2)
 * key takeaway: for a sliding window, never rewind the end pointer
 *     and only jump the start pointer if it is within the window
 *
 * the hash map can be replaced with a fixed-sized int array
 *     for faster runtime (since characters are limited)
 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // carry out binary search on one of the vectors
        // to optimize for speed and enforce bounds, we carry out
        // binary search on the smaller vector
        int size1 = nums1.size(), size2 = nums2.size();
        if (size1 > size2) {
            return findMedianSortedArrays(nums2, nums1);
        }

        // binary search on the first vector
        int lowBound = 0, highBound = size1;

        while (lowBound <= highBound) {
            int partition1 = (lowBound + highBound) / 2;
            int partition2 = (size1 + size2 + 1) / 2 - partition1;

            // check the maximum and minimum of each partition
            // at the edge cases, set them to either the minimum
            // (for maximum of left partition) or the maximum
            // (for minimum of right partition)
            int maxLeft1 = (partition1 == 0) ? INT_MIN : nums1[partition1 - 1];
            int minRight1 = (partition1 == size1) ? INT_MAX : nums1[partition1];
            int maxLeft2 = (partition2 == 0) ? INT_MIN : nums2[partition2 - 1];
            int minRight2 = (partition2 == size2) ? INT_MAX : nums2[partition2];

            if (maxLeft1 <= minRight2 && minRight1 >= maxLeft2) {
                // check if total size is even or odd
                if ((size1 + size2) % 2) {
                    return max(maxLeft1, maxLeft2);
                } else {
                    return (max(maxLeft1, maxLeft2)
                        + min(minRight1, minRight2)) / 2.0;
                }
            } else if (maxLeft1 > minRight2) {
                highBound = partition1 - 1;
            } else {
                lowBound = partition1 + 1;
            }
        }

        return 0.0;
    }
};