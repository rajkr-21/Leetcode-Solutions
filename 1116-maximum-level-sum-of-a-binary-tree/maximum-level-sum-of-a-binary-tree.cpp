/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int getHeight(TreeNode* root) {
        if (!root) return 0;
        return 1+ max(getHeight(root->left), getHeight(root->right));
    }

    int getLevelSum(TreeNode* root, int level) {
        if (!root) return 0;
        if (level == 1) return root->val;
        return getLevelSum(root->left, level - 1) + getLevelSum(root->right, level - 1);
    }

    int maxLevelSum(TreeNode* root) {
        int height = getHeight(root);
        int maxSum = INT_MIN;
        int ansLevel = 0;

        for (int level = 1; level <= height; ++level) {
            int currentSum = getLevelSum(root, level);
            if (currentSum > maxSum) {
                maxSum = currentSum;
                ansLevel = level;
            }
        }
        return ansLevel;
    }
};
