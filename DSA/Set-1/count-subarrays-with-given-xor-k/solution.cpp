class Solution {
public:
    long long subarraysWithXorK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        int xr = 0;
        long long count = 0;

        mp[0] = 1;

        for (int num : nums) {
            xr ^= num;

            int x = xr ^ k;

            count += mp[x];

            mp[xr]++;
        }

        return count;
    }
};