class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xr = 0;

        for (int num : nums) {
            xr ^= num;
        }

        long long rightmost = xr & -xr;

        int num1 = 0;
        int num2 = 0;

        for (int num : nums) {
            if (num & rightmost) {
                num1 ^= num;
            }
            else {
                num2 ^= num;
            }
        }

        vector<int> ans = {num1, num2};

        sort(ans.begin(), ans.end());

        return ans;
    }
};