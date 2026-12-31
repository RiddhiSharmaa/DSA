class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>mat(n, vector<int>(n, 0));
        int startRow = 0, endRow = n-1, startCol = 0, endCol = n-1;
        int sq = 1;

        while (startRow < n && startCol < n && endRow >= 0 && endCol >= 0){
            for (int i = startCol; i <= endCol; i++){
                mat[startRow][i] = sq;
                sq++;
            }
            startRow++;

            for (int j = startRow; j <= endRow; j++){
                mat[j][endCol] = sq;
                sq++;
            }
            endCol--;

            for (int i = endCol; i >= startCol; i--){
                mat[endRow][i] = sq;
                sq++;
            }
            endRow--;

            for (int j = endRow; j >= startRow; j--){
                mat[j][startCol] = sq;
                sq++;
            }
            startCol++;
        }

        return mat;
    }
};