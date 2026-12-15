class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = static_cast<int>(nums1.size());
        int n = static_cast<int>(nums2.size());

        vector<int> merged;
        merged.reserve(m + n);

        int i = 0; // pointer for nums1
        int j = 0; // pointer for nums2

        // Two-pointer merge of two sorted arrays
        while (i < m && j < n) {
            if (nums1[i] <= nums2[j]) {
                merged.push_back(nums1[i]);
                i++;
            } else {
                merged.push_back(nums2[j]);
                j++;
            }
        }

        // Append remaining elements from nums1 (if any)
        while (i < m) {
            merged.push_back(nums1[i]);
            i++;
        }

        // Append remaining elements from nums2 (if any)
        while (j < n) {
            merged.push_back(nums2[j]);
            j++;
        }

        int total = m + n;
        int mid = total / 2;

        // Odd length -> middle element; Even length -> average of two middle elements
        if (total % 2 == 1) {
            return static_cast<double>(merged[mid]);
        } else {
            return (merged[mid - 1] + merged[mid]) / 2.0;
        }
    }
};
