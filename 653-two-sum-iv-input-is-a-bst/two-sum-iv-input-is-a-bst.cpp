
class Solution {
public:
    vector<int> ans;

    void inorderTraversal(TreeNode* root) {
        if(root == nullptr) return;

        inorderTraversal(root->left);
        ans.push_back(root->val);
        inorderTraversal(root->right);
    }

    bool findTarget(TreeNode* root, int k) {
        ans.clear();

        inorderTraversal(root);

        int l = 0;
        int r = ans.size() - 1;

        while(l < r) {
            int sum = ans[l] + ans[r];

            if(sum == k) {
                return true;
            }
            else if(sum < k) {
                l++;
            }
            else {
                r--;
            }
        }

        return false;
    }
};
