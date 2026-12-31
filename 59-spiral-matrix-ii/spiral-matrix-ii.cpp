class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>mat(n, vector<int>(n, 0));
        int startRow = 0, endRow = n-1, startCol = 0, endCol = n-1;
        int total = n*n;
        int cnt = 0;
        int sq = 1;

        while (startRow < n && startCol < n && endRow >= 0 && endCol >= 0){
            for (int i = startCol; i <= endCol && cnt < total; i++){
                mat[startRow][i] = sq;
                sq++;
                cnt++;
            }
            startRow++;

            for (int j = startRow; j <= endRow && cnt < total; j++){
                mat[j][endCol] = sq;
                sq++;
                cnt++;
            }
            endCol--;

            for (int i = endCol; i >= startCol && cnt < total; i--){
                mat[endRow][i] = sq;
                sq++;
                cnt++;
            }
            endRow--;

            for (int j = endRow; j >= startRow && cnt < total; j--){
                mat[j][startCol] = sq;
                sq++;
                cnt++;
            }
            startCol++;
        }

        return mat;
    }
};