class Solution {
public:
    int countSubarrays(vector<int>& a, int maxSum) {
        int count = 1;
        int sum = 0;

        for (int num : a) {
            if (sum + num <= maxSum) {
                sum += num;
            }
            else {
                count++;
                sum = num;
            }
        }

        return count;
    }

    int largestSubarraySumMinimized(vector<int>& a, int k) {
        int low = *max_element(a.begin(), a.end());
        int high = accumulate(a.begin(), a.end(), 0);

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (countSubarrays(a, mid) <= k) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};