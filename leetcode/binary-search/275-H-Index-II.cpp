class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        int st = 0, end = n;
        while(st < end) {
            int mid = st + (end - st) / 2;
            if(citations[mid] >= n - mid) end = mid;
            else st = mid + 1;
        }
        return n - st;
    }
};