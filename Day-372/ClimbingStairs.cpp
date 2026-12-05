class Solution {
public:
    int solveUsingTabSO(int n) {
        int next1 = 1;
        int next2 = 0;

        for(int i = n-1; i >= 0; i--) {
            int ans = 0;
            ans += next1 + next2;

            int curr = ans;

            // shifting
            next2 = next1;
            next1 = curr;
        }
        
        return next1;
    }

    int climbStairs(int n) {
        return solveUsingTabSO(n);
    }
};








// class Solution {
// public:
//     int solveUsingTab(int n) {
//         vector<int> dp(n+2, 0);
//         dp[n] = 1;

//         for(int i = n-1; i >= 0; i--) {
//             int ans = 0;
//             ans += dp[i+1] + dp[i+2];

//             dp[i] = ans;
//         }
        
//         return dp[0];
//     }

//     int climbStairs(int n) {
//         return solveUsingTab(n);
//     }
// };










// class Solution {
// public:
//     int solveUsingMem(int n, int i, vector<int>& dp) {
//         if(i == n) return 1;
//         if(i > n) return 0;

//         if(dp[i] != -1) return dp[i];

//         int ans = 0;
//         ans += solveUsingMem(n, i+1, dp) + solveUsingMem(n, i+2, dp);

//         return dp[i] = ans;
//     }

//     int climbStairs(int n) {
//         vector<int> dp(n+2, -1);
//         return solveUsingMem(n, 0, dp);
//     }
// };






// class Solution {
// public:
//     int solveUsingRec(int n, int i) {
//         if(i == n) return 1;
//         if(i > n) return 0;

//         int ans = 0;
//         ans += solveUsingRec(n, i+1) + solveUsingRec(n, i+2);

//         return ans;
//     }

//     int climbStairs(int n) {
//         return solveUsingRec(n, 0);
//     }
// };