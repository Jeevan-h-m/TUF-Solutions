class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int>& nums) {
        long long n = nums.size();

        long long sum = 0, squareSum = 0;

        long long expectedSum = n * (n + 1) / 2;
        long long expectedSquareSum = n * (n + 1) * (2 * n + 1) / 6;

        for (int num : nums) {
            sum += num;
            squareSum += 1LL * num * num;
        }

        long long diff = sum - expectedSum;
        long long squareDiff = squareSum - expectedSquareSum;

        long long sumAB = squareDiff / diff;

        long long repeating = (diff + sumAB) / 2;
        long long missing = sumAB - repeating;

        return {(int)repeating, (int)missing};
    }
};