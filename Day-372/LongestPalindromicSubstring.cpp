class Solution {
public:
    int start = 0;
    int maxLen = 1;
    int n;

    bool solveUsingMem(string& s, int i, int j, vector<vector<int>>& dp) {
        if(i >= j) return true;

        if(dp[i][j] != -1) return dp[i][j];

        bool flag = false;
        if(s[i] == s[j]) flag = solveUsingMem(s, i+1, j-1, dp);
        if(flag) {
            int len = j - i + 1;
            if(len > maxLen) {
                maxLen = len;
                start = i;
            }
        }

        return dp[i][j] = flag;
    }

    string longestPalindrome(string s) {
        n = s.length();

        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

        for(int i = 0; i < n; i++) {
            for(int j = i; j < n; j++) {
                bool ans = solveUsingMem(s, i, j, dp);
            }
        }

        return s.substr(start, maxLen);
    }
};








// class Solution {
// public:
//     int start = 0;
//     int maxLen = 1;
//     int n;

//     bool solveUsingRec(string& s, int i, int j) {
//         if(i >= j) return true;

//         bool flag = false;
//         if(s[i] == s[j]) flag = solveUsingRec(s, i+1, j-1);
//         if(flag) {
//             int len = j - i + 1;
//             if(len > maxLen) {
//                 maxLen = len;
//                 start = i;
//             }
//         }

//         return flag;
//     }

//     string longestPalindrome(string s) {
//         n = s.length();

//         for(int i = 0; i < n; i++) {
//             for(int j = i; j < n; j++) {
//                 bool ans = solveUsingRec(s, i, j);
//             }
//         }

//         return s.substr(start, maxLen);
//     }
// };