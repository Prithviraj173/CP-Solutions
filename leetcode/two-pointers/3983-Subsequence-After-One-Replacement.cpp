class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length(), m = t.length();
        if(n > m) return false;
        vector<int> lt(n, m);
        int j = 0;
        for(int i = 0; i < n; i++) {
            while(j < m && t[j] != s[i]) j++;
            if(j < m) lt[i] = j++;
            else break;
        }
        vector<int> rt(n, -1);
        j = m - 1;
        for(int i = n - 1; i >= 0; i--) {
            while(j >= 0 && t[j] != s[i]) j--;
            if(j >= 0) rt[i] = j--;
            else break;
        }
        if(lt[n - 1] < m) return true;
        for(int i = 0; i < n; i++) {
            int l = (i == 0) ? -1 : lt[i - 1], r = (i == n - 1) ? m : rt[i + 1];
            if(l < m && r >= 0 && (r - l >= 2)) return true;
        }
        return false;
    }
};