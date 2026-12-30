class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> prv(n, 1);

        for (int i = 1; i < m; i++) {
            vector<int> cur(n, 0);

            cur[0] = 1;
            for (int j = 1; j < n; j++) {
                cur[j] = prv[j] + cur[j - 1];
            }
            prv = cur;
        }
        return prv[n-1];
        
    }
};