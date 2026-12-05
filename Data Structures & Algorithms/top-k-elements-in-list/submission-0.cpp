class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<pair<int, int>> v;
        vector<int> ans;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        for(auto& p : mp) {
            v.push_back({p.second, p.first});
        }
        sort(v.rbegin(), v.rend());
        for(int i = 0; i < k; i++) {
            ans.push_back(v[i].second);
        }
        return ans;
    }
};
