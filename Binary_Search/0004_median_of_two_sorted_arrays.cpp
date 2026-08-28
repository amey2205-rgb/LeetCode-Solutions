#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // Step 1: Ensure nums1 is the smaller array (binary search on smaller one)
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();
        int totalLeft = (m + n + 1) / 2; // number of elements in left partition

        int low = 0, high = m;

        while (low <= high) {
            // Step 2: Partition nums1 at i, nums2 at j
            int i = (low + high) / 2;       // cut in nums1
            int j = totalLeft - i;          // cut in nums2

            // Step 3: Handle boundaries (use -∞ and +∞ for out-of-bounds)
            int left1  = (i == 0) ? INT_MIN : nums1[i - 1];
            int right1 = (i == m) ? INT_MAX : nums1[i];
            int left2  = (j == 0) ? INT_MIN : nums2[j - 1];
            int right2 = (j == n) ? INT_MAX : nums2[j];

            // Step 4: Check if partition is valid
            if (left1 <= right2 && left2 <= right1) {
                // Found correct partition
                if ((m + n) % 2 == 1) {
                    // Odd length → median is max of left side
                    return max(left1, left2);
                } else {
                    // Even length → average of middle two
                    return (max(left1, left2) + min(right1, right2)) / 2.0;
                }
            }
            else if (left1 > right2) {
                // Too many elements taken from nums1 → move left
                high = i - 1;
            }
            else {
                // Too few elements taken from nums1 → move right
                low = i + 1;
            }
        }

        // Should never reach here
        return 0.0;
    }
};
