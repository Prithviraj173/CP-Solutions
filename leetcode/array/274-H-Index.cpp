class Solution {
public:
    int hIndex(vector<int>& citations) {
        sort(citations.rbegin(), citations.rend());
        int ans = 0;
        while(ans < citations.size() && citations[ans] >= ans + 1) ans++;
        return ans;
    }
};