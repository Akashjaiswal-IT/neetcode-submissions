class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int l = 0, r = n-1;
        int mx = 0;
        while(l < r) {
            int wd = r - l;
            int ht = min(heights[l], heights[r]);
            mx = max(mx, wd*ht);
            if(heights[l] < heights[r]) l++;
            else r--;
        }
        return mx;
    }
};
