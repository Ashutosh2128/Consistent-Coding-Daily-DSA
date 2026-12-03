class Solution {
public:
    int solveUsingTabSO(string& s, string& t) {
        int m = s.length();
        int n = t.length();

        vector<int> curr(n+1, 0);
        vector<int> next(n+1, 0);

        for(int j = 0; j <= n; j++) next[j] = n-j;
        // for(int i = 0; i <= m; i++) dp[i][n] = m-i;

        for(int i = m-1; i >= 0; i--) {
            curr[n] = m-i;
            
            for(int j = n-1; j >= 0; j--) {
                int ans = 0;
                if(s[i] == t[j]) ans = 0 + next[j+1];
                else {
                    int insertCh = 1 + curr[j+1];
                    int deleteCh = 1 + next[j];
                    int replaceCh = 1 + next[j+1];

                    ans = min(insertCh, min(deleteCh, replaceCh));
                }

                curr[j] = ans;
            }

            // shifting
            next = curr;
        }

        return next[0];
    }

    int minDistance(string word1, string word2) {
        return solveUsingTabSO(word1, word2);
    }
};








// class Solution {
// public:
//     int solveUsingTab(string& s, string& t) {
//         int m = s.length();
//         int n = t.length();

//         vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

//         for(int j = 0; j <= n; j++) dp[m][j] = n-j;
//         for(int i = 0; i <= m; i++) dp[i][n] = m-i;

//         for(int i = m-1; i >= 0; i--) {
//             for(int j = n-1; j >= 0; j--) {
//                 int ans = 0;
//                 if(s[i] == t[j]) ans = 0 + dp[i+1][j+1];
//                 else {
//                     int insertCh = 1 + dp[i][j+1];
//                     int deleteCh = 1 + dp[i+1][j];
//                     int replaceCh = 1 + dp[i+1][j+1];

//                     ans = min(insertCh, min(deleteCh, replaceCh));
//                 }

//                 dp[i][j] = ans;
//             }
//         }

//         return dp[0][0];
//     }

//     int minDistance(string word1, string word2) {
//         return solveUsingTab(word1, word2);
//     }
// };









// class Solution {
// public:
//     int solveUsingMem(string& s, string& t, int i, int j, vector<vector<int>>& dp) {
//         if(i >= s.length()) return t.length() - j;
//         if(j >= t.length()) return s.length() - i;

//         if(dp[i][j] != -1) return dp[i][j];

//         int ans = 0;
//         if(s[i] == t[j]) ans = 0 + solveUsingMem(s, t, i+1, j+1, dp);
//         else {
//             int insertCh = 1 + solveUsingMem(s, t, i, j+1, dp);
//             int deleteCh = 1 + solveUsingMem(s, t, i+1, j, dp);
//             int replaceCh = 1 + solveUsingMem(s, t, i+1, j+1, dp);

//             ans = min(insertCh, min(deleteCh, replaceCh));
//         }

//         return dp[i][j] = ans;
//     }

//     int minDistance(string word1, string word2) {
//         vector<vector<int>> dp(word1.length()+1, vector<int>(word2.length()+1, -1));
//         return solveUsingMem(word1, word2, 0, 0, dp);
//     }
// };










// class Solution {
// public:
//     int solveUsingRec(string& s, string& t, int i, int j) {
//         if(i >= s.length()) return t.length() - j;
//         if(j >= t.length()) return s.length() - i;

//         int ans = 0;
//         if(s[i] == t[j]) ans = 0 + solveUsingRec(s, t, i+1, j+1);
//         else {
//             int insertCh = 1 + solveUsingRec(s, t, i, j+1);
//             int deleteCh = 1 + solveUsingRec(s, t, i+1, j);
//             int replaceCh = 1 + solveUsingRec(s, t, i+1, j+1);

//             ans = min(insertCh, min(deleteCh, replaceCh));
//         }

//         return ans;
//     }

//     int minDistance(string word1, string word2) {
//         return solveUsingRec(word1, word2, 0, 0);
//     }
// };