class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        for(int num : bulbs) mp[num]++;
        vector<int> ans;
        for(auto const& [val, freq] : mp) {
            if(freq & 1) ans.push_back(val);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};