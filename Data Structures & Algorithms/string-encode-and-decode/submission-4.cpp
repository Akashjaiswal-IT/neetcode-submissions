class Solution {
public:
    string encode(vector<string>& strs) {
        int n = strs.size();
        string en = "";
        for(int i = 0; i < n; i++) {
            int strsize = strs[i].size();
            if(strsize >= 100) en += '3';
            else if(strsize >= 10) en += '2';
            else en += '1';
            en += to_string(strsize);
            en += strs[i];
        }
        return en;
    }

    vector<string> decode(string a) {
        vector<string> strs;
        for(int i = 0; i < a.size();) {
            if(a[i] == '1') {
                int noc = a[i+1] - '0';
                string t = "";
                for(int j = 0; j < noc; j++) {
                    t += a[i+2+j];
                }
                strs.push_back(t);
                i = i+1+noc+1;
            }
            else if(a[i] == '2'){
                int noc = (a[i+1] - '0')*10+(a[i+2] - '0');
                string t = "";
                for(int j = 0; j < noc; j++) {
                    t += a[i+3+j];
                }
                strs.push_back(t);
                i = i+2+noc+1;
            }
            else {
                int noc = (a[i+1] - '0')*100+(a[i+2] - '0')*10+ (a[i+3]-'0');
                string t = "";
                for(int j = 0; j < noc; j++) {
                    t += a[i+4+j];
                }
                strs.push_back(t);
                i = i+3+noc+1;
            }
        }
        return strs;
    }
};
