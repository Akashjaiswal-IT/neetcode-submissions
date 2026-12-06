class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n = a.size(), mn = a[0], mx = 0;
        for(int i = 0; i < n; i++) {
            if(a[i] < mn) mn = a[i];
            mx = max(mx, a[i]-mn);
        }
        return mx;
    }
};
