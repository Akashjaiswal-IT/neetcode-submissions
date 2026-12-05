class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(), nz = 0, p = 1, idx = -1;
        for(int i = 0; i < n; i++) {
            if(nums[i] == 0) {
                nz++;
                idx = i;
            }
            else p *= nums[i];
        }
        vector<int> ans(n, 0);
        if(nz > 1) {
            return ans;
        }
        else if(nz == 1) {
            ans[idx] = p;
            return ans;
        }
        for(int i = 0; i < n; i++) {
            ans[i] = p/nums[i];
        }
        return ans;
    }
};
