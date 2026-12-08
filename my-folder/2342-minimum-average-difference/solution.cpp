class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum;
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            prefixSum.push_back(sum);
        }
        if (n == 1)
            return 0;
        long long ans = INT_MAX;
        int ansIndex;
        for (int i = 0; i < n; i++) {
            long long y = prefixSum[i];
            long long x;
            if (i != n - 1) {
                x = abs((prefixSum[i] / (i + 1) - (sum - y) / (n - i - 1)));
            } else {
                x = abs((y / n));
            }
            if (x < ans) {
                ans = x;
                ansIndex = i;
            }
        }
        return ansIndex;
    }
};
