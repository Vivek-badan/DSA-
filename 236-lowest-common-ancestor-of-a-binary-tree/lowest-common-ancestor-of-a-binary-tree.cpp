class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root,
                                   TreeNode* p,
                                   TreeNode* q) {

        // Base case
        if (root == nullptr || root == p || root == q) {
            return root;
        }

        // Search left subtree
        TreeNode* left = lowestCommonAncestor(root->left, p, q);

        // Search right subtree
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // Both sides found a target
        if (left != nullptr && right != nullptr) {
            return root;
        }

        // Return non-null result
        return (left != nullptr) ? left : right;
    }
};