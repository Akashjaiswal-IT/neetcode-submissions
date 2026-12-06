class Solution {
public:
    bool isPalindrome(string s) {
        string ns = "";
        char ch;
        for(int i = 0; i < s.size(); i++) {
            ch = s[i];
            if(('0' <= ch && ch <= '9') || 
            ('a' <= ch && ch <= 'z')) {
                ns += ch;
            } else if(('A' <= ch && ch <= 'Z')) {
                ns += ch - 'A' + 'a';
            }
        }
        cout << ns << endl;
        int n = ns.size();
        for(int i = 0; i < n/2; i++) {
            if(ns[i] != ns[n-1-i]) return false;
        }
        return true;
    }
};
