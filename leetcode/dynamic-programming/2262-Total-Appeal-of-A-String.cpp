class Solution {
public:
    long long appealSum(string s) {
        int freq[26] = {};
        long long ans = 0, cur = 0, n = s.size();
        for(int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            cur += i + 1 - freq[c];
            ans += cur;
            freq[c] = i + 1;
        }
        return ans;
    }
};