class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> dp(n + 1, 1e18), pref(n), suf(n + 1);
        dp[n] = 0, pref[0] = nums[0];
        for(int i = 1; i < n; i++) pref[i] = pref[i - 1] + nums[i];
        for(int i = n - 1; i >= 0; i--) {
            suf[i] = suf[i + 1] + cost[i];
            long long sum = 0;
            for(int j = i; j < n; j++) {
                sum += cost[j];
                dp[i] = min(dp[i], dp[j + 1] + (pref[j] + k) * sum + k * suf[j + 1]);
            }
        }
        return dp[0];
    }
};