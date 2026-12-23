class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;
        vector<string>mat(numRows);
        int row = 0;
        int dir = 1;

        for (int i = 0; i < s.length(); i++){
            mat[row] += s[i];
            if (row == numRows-1){
                dir = -1;
            } else if (row == 0){
                dir = 1;
            }
            row += dir;
        }

        string ans = "";

        for (int i = 0; i < numRows; i++){
            ans += mat[i];
        }

        return ans;
    }
};