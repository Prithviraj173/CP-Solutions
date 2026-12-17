class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;
        vector<int> L(n, 1);
        for (int i = 1; i < n; ++i) {
            if (i == 1) L[i] = 2;
            else {
                if (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) L[i] = L[i-1] + 1;
                else L[i] = 2;
            }
        }
        vector<int> R(n, 1);
        for (int i = n - 2; i >= 0; --i) {
            if (i == n - 2) R[i] = 2;
            else {
                if (nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) R[i] = R[i+1] + 1;
                else R[i] = 2;
            }
        }
        int maxLen = 0;
        for (int i = 0; i < n; i++) maxLen = max({maxLen, L[i], R[i]});
        maxLen = min(n, maxLen + 1);
        for (int i = 0; i < n; i++) {
            if (i > 0 && i < n - 1) {
                int diffSum = nums[i+1] - nums[i-1];
                if (diffSum % 2 == 0) {
                    int d = diffSum / 2;
                    bool matchL = (i >= 2 && nums[i-1] - nums[i-2] == d);
                    bool matchR = (i <= n - 3 && nums[i+2] - nums[i+1] == d);
                    if (matchL && matchR) maxLen = max(maxLen, L[i-1] + R[i+1] + 1);
                    else if (matchL) maxLen = max(maxLen, L[i-1] + 2);
                    else if (matchR) maxLen = max(maxLen, R[i+1] + 2);
                    else maxLen = max(maxLen, 3);
                }
                maxLen = max({maxLen, L[i-1] + 1, R[i+1] + 1});
            }
        }
        return min(maxLen, n);
    }
};