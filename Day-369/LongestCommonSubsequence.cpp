class Solution {
public:
    int n, m;

    int solveUsingTabSO(string& text1, string& text2) {
        vector<int> curr(m+1, 0);
        vector<int> next(m+1, 0);

        for(int i = n-1; i >= 0; i--) {
            for(int j = m-1; j >= 0; j--) {
                int inc = 0;
                if(text1[i] == text2[j]) inc = 1 + next[j+1];
                int exc = 0 + max(next[j], curr[j+1]);

                curr[j] = max(inc, exc);
            }

            // shifting
            next = curr;
        }

        return next[0];
    }

    int longestCommonSubsequence(string text1, string text2) {
        n = text1.length();
        m = text2.length();
        
        return solveUsingTabSO(text1, text2);
    }
};









// class Solution {
// public:
//     int n, m;

//     int solveUsingTab(string& text1, string& text2) {
//         vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

//         for(int i = n-1; i >= 0; i--) {
//             for(int j = m-1; j >= 0; j--) {
//                 int inc = 0;
//                 if(text1[i] == text2[j]) inc = 1 + dp[i+1][j+1];
//                 int exc = 0 + max(dp[i+1][j], dp[i][j+1]);

//                 dp[i][j] = max(inc, exc);
//             }
//         }

//         return dp[0][0];
//     }

//     int longestCommonSubsequence(string text1, string text2) {
//         n = text1.length();
//         m = text2.length();
        
//         return solveUsingTab(text1, text2);
//     }
// };








// class Solution {
// public:
//     int n, m;

//     int solveUsingRec(string& text1, string& text2, int i, int j, vector<vector<int>>& dp) {
//         if(i >= n || j >= m) return 0;

//         if(dp[i][j] != -1) return dp[i][j];

//         int inc = 0;
//         if(text1[i] == text2[j]) inc = 1 + solveUsingRec(text1, text2, i+1, j+1, dp);
//         int exc = 0 + max(solveUsingRec(text1, text2, i+1, j, dp), solveUsingRec(text1, text2, i, j+1, dp));

//         return dp[i][j] = max(inc, exc);
//     }

//     int longestCommonSubsequence(string text1, string text2) {
//         n = text1.length();
//         m = text2.length();

//         vector<vector<int>> dp(n, vector<int>(m, -1));
//         return solveUsingRec(text1, text2, 0, 0, dp);
//     }
// };










// class Solution {
// public:
//     int solve(string& text1, string& text2, int i, int j) {
//         if(i >= text1.length() || j >= text2.length()) return 0;

//         int inc = 0;
//         if(text1[i] == text2[j]) inc = 1 + solve(text1, text2, i+1, j+1);
//         int exc = 0 + max(solve(text1, text2, i+1, j), solve(text1, text2, i, j+1));

//         return max(inc, exc);
//     }

//     int longestCommonSubsequence(string text1, string text2) {
//         return solve(text1, text2, 0, 0);
//     }
// };