class Solution {
public:
    bool solve(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1, 0);

        dp[n-1] = 1;

        for(int idx = n-2; idx >= 0; idx--) {
            bool ans = false;
            for(int i = 1; i <= nums[idx]; i++) {
                if(idx + i < nums.size()) ans = ans || dp[idx+i];
                else break;
            }

            dp[idx] = ans;
        }

        return dp[0];
    }

    bool canJump(vector<int>& nums) {
        return solve(nums);
    }
};









// class Solution {
// public:
//     bool solve(vector<int>& nums, int idx, vector<int>& dp) {
//         if(idx == nums.size()-1) return true;

//         if(dp[idx] != -1) return dp[idx];

//         bool ans = false;
//         for(int i = 1; i <= nums[idx]; i++) {
//             if(idx + i < nums.size()) ans = ans || solve(nums, idx+i, dp);
//             else break;
//         }

//         return dp[idx] = ans;
//     }

//     bool canJump(vector<int>& nums) {
//         vector<int> dp(nums.size()+1, -1);
//         return solve(nums, 0, dp);
//     }
// };









// class Solution {
// public:
//     bool solve(vector<int>& nums, int idx) {
//         if(idx == nums.size()-1) return true;
//         // if(idx >= nums.size()) return false;

//         bool ans = false;
//         int num = nums[idx];
//         for(int i = 1; i <= num; i++) {
//             if(idx + i < nums.size()) ans = ans || solve(nums, idx+i);
//             else break;
//         }

//         return ans;
//     }

//     bool canJump(vector<int>& nums) {
//         return solve(nums, 0);
//     }
// };