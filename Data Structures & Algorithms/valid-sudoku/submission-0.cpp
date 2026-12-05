class Solution {
public:
    bool isValidCell3x3(vector<vector<char>>& b, int i, int j) {
        unordered_set<int> st;
        vector<int> dx = {0, -1, 0, 1, 1, 1, 0, -1, -1};
        vector<int> dy = {0, 1, 1, 1, 0, -1, -1, -1, 0};
        for(int k = 0; k < 9; k++) {
            char t = b[i+dx[k]][j+dy[k]];
            int it;
            if(t == '.') it = 0;
            else it = t - '0';
            if(t != '.') {
                if(st.find(it) == st.end()) {
                    st.insert(it);
                } else return false;
            }
        }
        return true;
    }

    bool isValidCol(vector<vector<char>>& b, int i) {
        unordered_set<int> st;
        char ch;
        for(int k = 0; k < 9; k++) {
            ch = b[k][i];
            int ich;
            if(ch == '.') ich = 0;
            else ich = ch - '0';
            if(ch != '.') {
                if(st.find(ich) == st.end()) {
                    st.insert(ich);
                } else return false;
            }
        }
        return true;
    }

    bool isValidRow(vector<vector<char>>& b, int i) {
        unordered_set<int> st;
        char ch;
        for(int k = 0; k < 9; k++) {
            ch = b[i][k];
            int ich;
            if(ch == '.') ich = 0;
            else ich = ch - '0';
            if(ch != '.') {
                if(st.find(ich) == st.end()) {
                    st.insert(ich);
                } else return false;
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i <= 2; i++) {
            for(int j = 0; j <= 2; j++) {
                if(isValidCell3x3(board, 3*i+1, 3*j+1) == false) return false;
            }
        }
        for(int i = 0; i < 9; i++) {
            if(isValidRow(board, i) == false) return false;
            if(isValidCol(board, i) == false) return false;
        }
        return true;
    }
};
