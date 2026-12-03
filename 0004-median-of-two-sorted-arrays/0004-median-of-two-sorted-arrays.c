#include <limits.h>

double findMedianSortedArrays(int* nums1, int nums1Size,
                              int* nums2, int nums2Size) {

    if (nums1Size > nums2Size) {
        return findMedianSortedArrays(nums2, nums2Size,
                                      nums1, nums1Size);
    }

    int m = nums1Size;
    int n = nums2Size;
    int low = 0, high = m;

    while (low <= high) {
        int p1 = (low + high) / 2;
        int p2 = (m + n + 1) / 2 - p1;

        int left1 = (p1 == 0) ? INT_MIN : nums1[p1 - 1];
        int right1 = (p1 == m) ? INT_MAX : nums1[p1];

        int left2 = (p2 == 0) ? INT_MIN : nums2[p2 - 1];
        int right2 = (p2 == n) ? INT_MAX : nums2[p2];

        if (left1 <= right2 && left2 <= right1) {

            int maxLeft = (left1 > left2) ? left1 : left2;
            int minRight = (right1 < right2) ? right1 : right2;

            if ((m + n) % 2 == 0) {
                return ((double)maxLeft + minRight) / 2.0;
            } else {
                return maxLeft;
            }
        }
        else if (left1 > right2) {
            high = p1 - 1;
        }
        else {
            low = p1 + 1;
        }
    }

    return 0.0;
}