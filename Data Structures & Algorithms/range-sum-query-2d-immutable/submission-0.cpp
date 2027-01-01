class NumMatrix {
public:
    vector<vector<int>> pre;

    NumMatrix(vector<vector<int>>& matrix) {
        int ROWS = matrix.size(), COLS = matrix[0].size();
        pre.assign(ROWS + 1, vector<int>(COLS + 1));

        for (int r = 0; r < ROWS; r++) {
            int prefix = 0;   // sum of this row so far
            for (int c = 0; c < COLS; c++) {
                prefix += matrix[r][c];
                pre[r + 1][c + 1] = prefix + pre[r][c + 1];   // this row + everything above
            }
        }
    }
    
      int sumRegion(int row1, int col1, int row2, int col2) {
        return pre[row2 + 1][col2 + 1] - pre[row1][col2 + 1]
             - pre[row2 + 1][col1] + pre[row1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */