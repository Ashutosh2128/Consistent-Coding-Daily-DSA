class Solution {
public:
    bool isBalance = true;

    int solve(TreeNode* root) {
        if(!root) return 0;

        int left = solve(root -> left);
        int right = solve(root -> right);

        if(isBalance && abs(left-right) > 1) isBalance = false;

        return 1 + max(left, right);
    }

    bool isBalanced(TreeNode* root) {
        solve(root);

        return isBalance;
    }
};