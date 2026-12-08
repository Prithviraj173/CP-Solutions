class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n, 0);
        pref[0] = nums[0];
        for(int i = 1; i < n; i++) pref[i] = pref[i - 1] + nums[i];
        vector<long long> suf(n + 1, 0);
        long long mini = LONG_LONG_MAX, idx = 0;
        for(int i = n - 1; i >= 0; i--) suf[i] = suf[i + 1] + nums[i];
        for(int i = 0; i < n; i++) {
            long long left = (pref[i]/(i + 1)), right;
            if(i == n - 1) right = 0;
            else right = suf[i + 1]/(n - i - 1);
            long long diff = abs(left - right);
            if(diff < mini) {
                mini = diff;
                idx = i;
            }
        }
        return idx;
    }
};