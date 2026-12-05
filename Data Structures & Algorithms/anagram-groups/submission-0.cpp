class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> mp;
        string s, t;
        for(int i = 0; i < n; i++) {
            s = strs[i];
            t = s;
            sort(t.begin(), t.end());
            mp[t].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto &p : mp) {
            ans.push_back(p.second);
        }
        return ans;
    }
};
