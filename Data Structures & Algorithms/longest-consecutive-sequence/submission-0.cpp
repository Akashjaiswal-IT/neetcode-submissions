class Solution {
public:
    int longestConsecutive(vector<int>& a) {
        int n = a.size();
        unordered_set<int> st;

        for(int i = 0; i < n; i++) {
            st.insert(a[i]);
        }

        int cnt, mx = 0;
        for(int i = 0; i < n; i++) {
            if(st.find(a[i]-1) == st.end()) {
                cnt = 0;
                int k = 0;
                while(st.find(a[i]+k) != st.end()) {
                    cnt++;
                    k++;
                }
                mx = max(mx, cnt);
            }
        }
        return mx;
    }
};
