class Solution {
public:
    int m, n;
    vector<pair<int, int>> direction = {{0, -1}, {-1, 0}, {0, 1}, {1, 0}};

    bool isValid(vector<vector<int>>& matrix, int i, int j, int newI, int newJ) {
        if(newI >= 0 && newI < m && newJ >= 0 && newJ < n && matrix[i][j] < matrix[newI][newJ]) return true;
        return false;
    }

    int solveUsingMeM(vector<vector<int>>& matrix, int i, int j, vector<vector<int>>& dp) {
        int longest = 1;

        if(dp[i][j] != -1) return dp[i][j];

        for(auto dir : direction) {
            if(isValid(matrix, i, j, i + dir.first, j + dir.second)) {
                longest = max(longest, 1 + solveUsingMeM(matrix, i + dir.first, j + dir.second, dp));
            }
        }

        return dp[i][j] = longest;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();

        int longest = INT_MIN;
        vector<vector<int>> dp(m, vector<int>(n, -1));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                int ans = solveUsingMeM(matrix, i, j, dp);
                longest = max(longest, ans);
            }
        }

        return longest;
    }
};








// class Solution {
// public:
//     int m, n;
//     vector<pair<int, int>> direction = {{0, -1}, {-1, 0}, {0, 1}, {1, 0}};

//     bool isValid(vector<vector<int>>& matrix, int i, int j, int newI, int newJ) {
//         if(newI >= 0 && newI < m && newJ >= 0 && newJ < n && matrix[i][j] < matrix[newI][newJ]) return true;
//         return false;
//     }

//     int solve(vector<vector<int>>& matrix, int i, int j) {
//         int longest = 1;

//         for(auto dir : direction) {
//             if(isValid(matrix, i, j, i + dir.first, j + dir.second)) {
//                 longest = max(longest, 1 + solve(matrix, i + dir.first, j + dir.second));
//             }
//         }

//         return longest;
//     }

//     int longestIncreasingPath(vector<vector<int>>& matrix) {
//         m = matrix.size();
//         n = matrix[0].size();

//         int longest = INT_MIN;

//         for(int i = 0; i < m; i++) {
//             for(int j = 0; j < n; j++) {
//                 int ans = solve(matrix, i, j);
//                 longest = max(longest, ans);
//             }
//         }

//         return longest;
//     }
// };