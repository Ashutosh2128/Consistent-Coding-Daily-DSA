class Solution {
public:
    int solveUsingTabSO(vector<int>& nums, int s, int e) {
        int next1 = 0;
        int next2 = 0;

        for(int i = e; i >= s; i--) {
            int inc = nums[i] + next2;
            int exc = next1;

            int curr = max(inc, exc);

            next2 = next1;
            next1 = curr;
        }

        return next1;
    }

    int houseRob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        int opt1 = solveUsingTabSO(nums, 0, n-2);
        int opt2 = solveUsingTabSO(nums, 1, n-1);

        return max(opt1, opt2);
    }

    int rob(vector<int>& nums) {
        return houseRob(nums);
    }
};










// class Solution {
// public:
//     int solveUsingTab(vector<int>& nums, int s, int e) {
//         int n = nums.size();
//         vector<int> dp(n+2, 0);

//         // if(dp[s] != -1) return dp[s];

//         for(int i = e; i >= s; i--) {
//             int inc = nums[i] + dp[i+2];
//             int exc = dp[i+1];

//             dp[i] = max(inc, exc);
//         }

//         return dp[s];
//     }

//     int houseRob(vector<int>& nums) {
//         int n = nums.size();
//         if(n == 1) return nums[0];

//         int opt1 = solveUsingTab(nums, 0, n-2);
//         int opt2 = solveUsingTab(nums, 1, n-1);

//         return max(opt1, opt2);
//     }

//     int rob(vector<int>& nums) {
//         return houseRob(nums);
//     }
// };









// class Solution {
// public:
//     int solve(vector<int>& nums, int s, int e, vector<int>& dp) {
//         if(s > e) return 0;

//         if(dp[s] != -1) return dp[s];

//         int inc = nums[s] + solve(nums, s+2, e, dp);
//         int exc = solve(nums, s+1, e, dp);

//         return dp[s] = max(inc, exc);
//     }

//     int houseRob(vector<int>& nums) {
//         int n = nums.size();
//         if(n == 1) return nums[0];

//         vector<int> dp1(n+1, -1);
//         vector<int> dp2(n+1, -1);

//         int opt1 = solve(nums, 0, n-2, dp1);
//         int opt2 = solve(nums, 1, n-1, dp2);

//         return max(opt1, opt2);
//     }

//     int rob(vector<int>& nums) {
//         return houseRob(nums);
//     }
// };