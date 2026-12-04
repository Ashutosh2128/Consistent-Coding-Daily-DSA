class Solution {
public:
    int solveUsingTab(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<long long>> dp(amount+1, vector<long long>(n+1, 0));

        for(int i = 0; i <= n; i++) dp[0][i] = 1;

        for(int amt = 1; amt <= amount; amt++) {
            for(int i = n-1; i >= 0; i--) {
                int ans = 0;
        
                // include
                if(amt >= coins[i]) ans += dp[amt-coins[i]][i];
                // exclude
                ans += dp[amt][i+1];

                dp[amt][i] = ans;
            }
        }

        return (int)dp[amount][0];
    }

    int change(int amount, vector<int>& coins) {
        return solveUsingTab(coins, amount);
    }
};










// class Solution {
// public:
//     int solveUsingMem(vector<int>& coins, int amount, int i, vector<vector<int>> dp) {
//         if(amount == 0) return 1;
//         if(i >= coins.size()) return 0;

//         if(dp[amount][i] != -1) return dp[amount][i];

//         int ans = 0;
        
//         // include
//         if(amount >= coins[i]) ans += solveUsingMem(coins, amount-coins[i], i, dp);
//         // exclude
//         ans += solveUsingMem(coins, amount, i+1, dp);

//         return dp[amount][i] = ans;
//     }

//     int change(int amount, vector<int>& coins) {
//         vector<vector<int>> dp(amount+1, vector<int>(coins.size()+1, -1));
//         return solveUsingMem(coins, amount, 0, dp);
//     }
// };









// class Solution {
// public:
//     int solve(vector<int>& coins, int amount, int i) {
//         if(amount == 0) return 1;
//         if(i >= coins.size()) return 0;

//         int ans = 0;
        
//         // include
//         if(amount >= coins[i]) ans += solve(coins, amount-coins[i], i);
//         // exclude
//         ans += solve(coins, amount, i+1);

//         return ans;
//     }

//     int change(int amount, vector<int>& coins) {
//         return solve(coins, amount, 0);
//     }
// };








// class Solution {
// public:
//     int solve(vector<int>& coins, int amount) {
//         if(amount == 0) return 1;

//         int ans = 0;
//         for(int i = 0; i < coins.size(); i++) {
//             int coin = coins[i];

//             if(amount >= coin) {
//                 ans += solve(coins, amount-coin);
//             }
//         }

//         return ans;
//     }

//     int change(int amount, vector<int>& coins) {
//         return solve(coins, amount);
//     }
// };