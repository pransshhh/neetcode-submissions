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
    struct TreeData {
        int height;
        int diameter;
    };
public:
    int diameterOfBinaryTree(TreeNode* root) {
        return dfs(root).diameter;
    }

    TreeData dfs(TreeNode* node) {
        if (!node) return {0, 0};

        TreeData left = dfs(node->left);
        TreeData right = dfs(node->right);

        int currHeight = 1 + max(left.height, right.height);
        int currDiameter = max({left.height + right.height, left.diameter, right.diameter});

        return {currHeight, currDiameter};
    }
};