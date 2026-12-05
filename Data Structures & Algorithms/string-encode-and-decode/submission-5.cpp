class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded;
        for (const string& s : strs) {
            encoded += to_string(s.size()) + '#' + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;
        
        while (i < s.size()) {
            int delim = s.find('#', i);
            int len = stoi(s.substr(i, delim - i));
            
            decoded.push_back(s.substr(delim + 1, len));
            i = delim + 1 + len;
        }
        
        return decoded;
    }
};
