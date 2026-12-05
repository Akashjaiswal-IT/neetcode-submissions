class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        int el;
        for(int i = 0; i < n; i++) {
            el = nums[i];
            if(st.find(el) == st.end()) st.insert(el);
            else return true;
        }
        return false;
    }
};