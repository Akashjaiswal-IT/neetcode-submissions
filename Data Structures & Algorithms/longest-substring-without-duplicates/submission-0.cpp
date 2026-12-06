class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_set<char> st;
        int c, mx = 0, p1 = 0, p2 = 0;
        for(int i = 0; i < n; i++) {
            if(st.find(s[i]) == st.end()) {
                c = p2-p1+1;
                p2++;
                mx = max(mx, c);
                st.insert(s[i]);
            } else {
                while(s[p1] != s[i]) {
                    st.erase(s[p1]);
                    p1++;
                }
                p1++;
                c = p2-p1+1;
                p2++;
                mx = max(mx, c);
            }
        }
        return mx;
    }
};
