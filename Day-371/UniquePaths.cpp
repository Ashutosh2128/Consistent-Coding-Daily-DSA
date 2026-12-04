class Solution {
public:
    vector<pair<int, int>> direction = {{0, 1}, {1, 0}}; // right, down

    bool isValid(int m, int n, int i, int j) {
        return (i < m) && (j < n);
    }

    int solveUsingTab(int m, int n) {
        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        dp[m-1][n-1] = 1;

        for(int i = m-1; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {
                if(i == m-1 && j == n-1) continue;

                int ans = 0;
                for(pair<int, int> dir : direction) 
                    if(isValid(m, n, i + dir.first, j + dir.second)) 
                        ans += dp[i + dir.first][j + dir.second];

                dp[i][j] = ans;
            }
        }

        return dp[0][0];
    }

    int uniquePaths(int m, int n) {
        return solveUsingTab(m, n);
    }
};










// class Solution {
// public:
//     vector<pair<int, int>> direction = {{0, 1}, {1, 0}}; // right, down

//     bool isValid(int m, int n, int i, int j) {
//         return (i < m) && (j < n);
//     }

//     int solveUsingMem(int m, int n, int i, int j, vector<vector<int>> dp) {
//         if(i == m-1 && j == n-1) return 1;

//         if(dp[i][j] != -1) return dp[i][j];

//         int ans = 0;
//         for(pair<int, int> dir : direction) 
//             if(isValid(m, n, i + dir.first, j + dir.second)) 
//                 ans += solveUsingMem(m, n, i + dir.first, j + dir.second, dp);

//         return dp[i][j] = ans;
//     }

//     int uniquePaths(int m, int n) {
//         vector<vector<int>> dp(m+1, vector<int>(n+1, -1));

//         return solveUsingMem(m, n, 0, 0, dp);
//     }
// };








// class Solution {
// public:
//     vector<pair<int, int>> direction = {{0, 1}, {1, 0}}; // right, down

//     bool isValid(int m, int n, int i, int j) {
//         return (i < m) && (j < n);
//     }

//     int solveUsingRec(int m, int n, int i, int j) {
//         if(i == m-1 && j == n-1) return 1;

//         int ans = 0;
//         for(pair<int, int> dir : direction) {
//             if(isValid(m, n, i + dir.first, j + dir.second)) 
//                 ans += solveUsingRec(m, n, i + dir.first, j + dir.second);
//         }

//         return ans;
//     }

//     int uniquePaths(int m, int n) {
//         return solveUsingRec(m, n, 0, 0);
//     }
// };