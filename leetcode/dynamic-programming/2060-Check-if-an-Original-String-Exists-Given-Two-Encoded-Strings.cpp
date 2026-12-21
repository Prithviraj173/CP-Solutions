class Solution {
private:
    vector<string> t1, t2;
    set<tuple<int, int, int>> seen;
    vector<string> tokenize(const string &s) {
        vector<string> res;
        for(int i = 0; i < s.size(); ) {
            if(isdigit(s[i])) {
                int j = i;
                while(j < s.size() && isdigit(s[j])) j++;
                res.push_back(s.substr(i, j - i));
                i = j;
            } else res.push_back(string(1, s[i++]));
        }
        return res;
    }

    void gen(const string& t, int idx, int sum, unordered_set<int>& out) {
        if(idx == t.size()) {
            out.insert(sum);
            return;
        }
        for(int i = idx, j = 0; i < t.size(); i++) {
            j = j * 10 + (t[i] - '0');
            gen(t, i + 1, sum + j, out);
        }
    }

    bool dfs(int i, int j, int diff) {
        if (i == t1.size() && j == t2.size()) return diff == 0;
        if (!seen.insert({i, j, diff}).second) return false;

        if (diff == 0) {
            if (i == t1.size() || j == t2.size()) return false;
            if (!isdigit(t1[i][0]) && !isdigit(t2[j][0]))
                return t1[i] == t2[j] && dfs(i + 1, j + 1, 0);
            unordered_set<int> nums;
            if (isdigit(t1[i][0])) {
                gen(t1[i], 0, 0, nums);
                for (int v : nums) if (dfs(i + 1, j, v)) return true;
            } else {
                gen(t2[j], 0, 0, nums);
                for (int v : nums) if (dfs(i, j + 1, -v)) return true;
            }
        } else if (diff > 0) {
            if (j == t2.size()) return false;
            if (!isdigit(t2[j][0])) return dfs(i, j + 1, diff - 1);
            unordered_set<int> nums;
            gen(t2[j], 0, 0, nums);
            for (int v : nums) if (dfs(i, j + 1, diff - v)) return true;
        } else {
            if (i == t1.size()) return false;
            if (!isdigit(t1[i][0])) return dfs(i + 1, j, diff + 1);
            unordered_set<int> nums;
            gen(t1[i], 0, 0, nums);
            for (int v : nums) if (dfs(i + 1, j, diff + v)) return true;
        }
        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        t1 = tokenize(s1), t2 = tokenize(s2);
        return dfs(0, 0, 0);
    }
};