class Solution {
public:
    int solveUsingTabSO(vector<int>& cost, int idx) {
        int n = cost.size();
        int next1 = 0;
        int next2 = 0;

        for(int i = n-1; i >= idx; i--) {
            int curr = cost[i] + min(next1, next2);
            next2 = next1;
            next1 = curr;
        }

        return next1;
    }

    int minCostClimbingStairs(vector<int>& cost) {
        return min(solveUsingTabSO(cost, 0), solveUsingTabSO(cost, 1));
    }
};








// class Solution {
// public:
//     int solveUsingTab(vector<int>& cost, int idx) {
//         int n = cost.size();
//         vector<int> dp(n+2, 0);

//         for(int i = n-1; i >= idx; i--) dp[i] = cost[i] + min(dp[i+1], dp[i+2]);

//         return dp[idx];
//     }

//     int minCostClimbingStairs(vector<int>& cost) {
//         return min(solveUsingTab(cost, 0), solveUsingTab(cost, 1));
//     }
// };





// class Solution {
// public:
//     int solve(vector<int>& cost, int i, vector<int>& dp) {
//         if(i >= cost.size()) return 0;

//         if(dp[i] != -1) return dp[i];

//         return dp[i] = cost[i] + min(solve(cost, i+1, dp), solve(cost, i+2, dp));
//     }

//     int minCostClimbingStairs(vector<int>& cost) {
//         vector<int> dp(cost.size()+1, -1);

//         return min(solve(cost, 0, dp), solve(cost, 1, dp));
//     }
// };








// class Solution {
// public:
//     int solve(vector<int>& cost, int i) {
//         if(i >= cost.size()) return 0;

//         return cost[i] + min(solve(cost, i+1), solve(cost, i+2));
//     }

//     int minCostClimbingStairs(vector<int>& cost) {
//         return min(solve(cost, 0), solve(cost, 1));
//     }
// };









// class Solution {
// public:
//     int solve(vector<int>& cost, int i) {
//         if(i >= cost.size()) return 0;

//         int inc = cost[i] + solve(cost, i+2);
//         int exc = cost[i] + solve(cost, i+1);

//         return min(inc, exc);
//     }

//     int minCostClimbingStairs(vector<int>& cost) {
//         return min(solve(cost, 0), solve(cost, 1));
//     }
// };