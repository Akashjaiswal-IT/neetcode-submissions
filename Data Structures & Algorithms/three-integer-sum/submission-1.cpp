class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
        int n = a.size();
        vector<vector<int>> ans;
        sort(a.begin(), a.end());
        for(int i = 0; i < n; i++) {
            if(i && a[i] == a[i-1]) continue;
            int j = i+1, k = n-1, target = -1 * a[i];
            while(j < k) {
                if(a[j] + a[k] == target) {
                    ans.push_back({a[i], a[j], a[k]});
                    j++;
                    while(j < k && a[j] == a[j-1]) j++;
                } else if(a[j] + a[k] < target) {
                    j++;
                    while(j < k && a[j] == a[j-1]) j++;
                } else {
                    k--;
                    while(j < k && a[k] == a[k+1]) k--;
                }
            }
        }
        return ans;
    }
};
