class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for(int i = 0; i < s.length(); i++) {
            int c = s[i] - '0';
            if(c >= 0 && c <= 9) ans.push_back(c);
        }
        int maxi1 = -1, maxi2 = -1;
        for(int i = 0; i < ans.size(); i++) {
            if(ans[i] > maxi1) {
                maxi2 = maxi1;
                maxi1 = ans[i];
            } else if(ans[i] > maxi2 && ans[i] < maxi1) maxi2 = ans[i];
        }
        if(maxi1 == maxi2) return -1;
        if(ans.size() == 0) return -1;
        return maxi2;
    }
};