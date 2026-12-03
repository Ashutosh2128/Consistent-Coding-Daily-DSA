class Solution {
public:
    int n;
    int total;

    int solveUsingMem(vector<int>& nums, int target, int sum, int i, vector<vector<int>>& dp) {
        if(i >= n && sum == target) return 1;
        if(i >= n) return 0;
        // if(sum > target) return 0; // this test case not needed

        if(dp[sum + total][i] != -1) return dp[sum + total][i];

        int ans = 0;
        ans += solveUsingMem(nums, target, sum + nums[i], i+1, dp);
        ans += solveUsingMem(nums, target, sum - nums[i], i+1, dp);

        return dp[sum + total][i] = ans;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        n = nums.size();
        total = accumulate(nums.begin(), nums.end(), 0);

        vector<vector<int>> dp(2 * total + 1, vector<int> (n+1, -1));
        return solveUsingMem(nums, target, 0, 0, dp);
    }
};








// class Solution {
// public:
//     int n;

//     int solveUsingRec(vector<int>& nums, int target, int sum, int i) {
//         if(i >= n && sum == target) return 1;
//         if(i >= n) return 0;
//         // if(sum > target) return 0; // this test case not needed

//         int ans = 0;
//         ans += solveUsingRec(nums, target, sum + nums[i], i+1);
//         ans += solveUsingRec(nums, target, sum - nums[i], i+1);

//         return ans;
//     }

//     int findTargetSumWays(vector<int>& nums, int target) {
//         n = nums.size();

//         return solveUsingRec(nums, target, 0, 0);
//     }
// };