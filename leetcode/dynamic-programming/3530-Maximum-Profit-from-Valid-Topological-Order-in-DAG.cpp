class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for(const auto& e : edges) pre[e[1]] |= 1 << e[0];
        vector<int> f(1 << n, -1);
        f[0] = 0;
        for(int i = 0; i < (1 << n); i++) {
            if(f[i] == -1) continue;
            int pos = __builtin_popcount(i) + 1;
            for(int j = 0; j < n; j++) {
                if(((i >> j) & 1) || (i & pre[j]) != pre[j]) continue;
                int t = i | (1 << j);
                f[t] = max(f[t], f[i] + pos * score[j]);
            }
        }
        return f.back();
    }
};