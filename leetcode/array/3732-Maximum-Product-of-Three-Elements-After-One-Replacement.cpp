class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi1 = INT_MIN, maxi2 = INT_MIN;
        for(int i = 0; i < n; i++) {
            nums[i] = abs((long long)nums[i]);
            if(nums[i] >= maxi1) {
                maxi2 = maxi1;
                maxi1 = nums[i];
            } else if(nums[i] >= maxi2) maxi2 = nums[i];
        }
        return abs(maxi1 * maxi2 * 100000ll);
    }
};