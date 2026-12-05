class Solution {
public:
    int n;

    int solveUsingTab(vector<int>& nums) {
        vector<int> dp(n+1, 0);

        for(int i = n-2; i >= 0; i--) {
            int minJump = INT_MAX;
            for(int jump = 1; jump <= nums[i]; jump++) {
                if(i + jump < n) {
                    int recAns = dp[i + jump];

                    if(recAns != INT_MAX) {
                        int ans = 1 + recAns;
                        minJump = min(ans, minJump);
                    }
                }
            }

            dp[i] = minJump;
        }

        return dp[0];
    }

    int jump(vector<int>& nums) {
        n = nums.size();

        return solveUsingTab(nums);
    }
};









// class Solution {
// public:
//     int n;

//     int solveUsingRec(vector<int>& nums, int i, vector<int>& dp) {
//         if(i == n-1) return 0;

//         if(dp[i] != -1) return dp[i];

//         int minJump = INT_MAX;
//         for(int jump = 1; jump <= nums[i]; jump++) {
//             if(i + jump < n) {
//                 int recAns = solveUsingRec(nums, i + jump, dp);

//                 if(recAns != INT_MAX) {
//                     int ans = 1 + recAns;
//                     minJump = min(ans, minJump);
//                 }
//             }
//         }

//         return dp[i] = minJump;
//     }

//     int jump(vector<int>& nums) {
//         n = nums.size();

//         vector<int> dp(n+1, -1);
//         return solveUsingRec(nums, 0, dp);
//     }
// };








// class Solution {
// public:
//     int n;

//     int solve(vector<int>& nums, int i) {
//         if(i == n-1) return 0;

//         int minJump = INT_MAX;
//         for(int jump = 1; jump <= nums[i]; jump++) {
//             if(i + jump < n) {
//                 int recAns = solve(nums, i + jump);

//                 if(recAns != INT_MAX) {
//                     int ans = 1 + recAns;
//                     minJump = min(ans, minJump);
//                 }
//             }
//         }

//         return minJump;
//     }

//     int jump(vector<int>& nums) {
//         n = nums.size();
//         return solve(nums, 0);
//     }
// };