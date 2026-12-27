class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size() + 1, n = text2.size() + 1;

        vector<int>prv(n, 0);

        for (int i = 1; i < m; i ++) {
            vector<int>cur(n, 0);
            for (int j = 1; j < n; j++) {
                if (text1[i-1] == text2[j-1]) {
                    //match found
                    cur[j] = prv[j-1] + 1; 
                }
                else {
                    // no match
                    cur[j] = max(prv[j], cur[j-1]);
                }
            }
            prv = cur;
        }
        return prv[n-1];
    }
};