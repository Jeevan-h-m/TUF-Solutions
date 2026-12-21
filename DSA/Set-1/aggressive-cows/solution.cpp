class Solution {
public:
    bool canWePlace(vector<int>& nums, int k, int dist) {
        int cows = 1;
        int last = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - last >= dist) {
                cows++;
                last = nums[i];
            }

            if (cows >= k)
                return true;
        }

        return false;
    }

    int aggressiveCows(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        int low = 1;
        int high = nums.back() - nums.front();

        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canWePlace(nums, k, mid)) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }
};