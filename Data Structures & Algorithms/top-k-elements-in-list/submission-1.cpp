class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        vector<vector<int>> v(n+1);
        for(auto &p : mp) {
            v[p.second].push_back(p.first);
        }

        vector<int> ans;
        for(int i = n; i > 0; i--) {
            for(int j = 0; j < v[i].size(); j++) {
                if(k == 0) break;
                ans.push_back(v[i][j]);
                k--;
            }
            if(k == 0) break;
        }
        return ans;
    }
};
