class Solution {
public:

    vector<int> nge(vector<int>& a) {
        int n = a.size();
        vector<int> ans(n);
        ans[n-1] = a[n-1];
        for(int i = n-2; i >= 0; i--) {
            if(a[i] < ans[i+1]) ans[i] = ans[i+1];
            else ans[i] = a[i];
        }
        return ans;
    }

    vector<int> pge(vector<int>& a) {
        int n = a.size();
        vector<int> ans(n);
        ans[0] = a[0];
        for(int i = 1; i <= n-1; i++) {
            if(a[i] < ans[i-1]) ans[i] = ans[i-1];
            else ans[i] = a[i];
        }
        return ans;
    }

    int trap(vector<int>& height) {
        // nge, pge
        int n = height.size();
        vector<int> nxt, prev;
        nxt = nge(height);
        prev = pge(height);

        // for(int i = 0; i < n; i++) cout << prev[i] << " "; cout << endl;
        // for(int i = 0; i < n; i++) cout << height[i] << " "; cout << endl;
        // for(int i = 0; i < n; i++) cout << nxt[i] << " "; cout << endl;

        int ans = 0;
        for(int i = 0; i < n; i++) {
            if(height[i] < prev[i] && height[i] < nxt[i]) {
                ans += min(prev[i], nxt[i]) - height[i];
                // cout << i << " " << prev[i] << " " << height[i] << " " << nxt[i] << endl;
            }
        }
        return ans;
    }
};
