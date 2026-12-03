class Solution {
public:
    void swapp(TreeNode* root) {
        if (root == nullptr) return;

        swap(root->left, root->right);

        swapp(root->left);
        swapp(root->right);
    }

    TreeNode* invertTree(TreeNode* root) {
        swapp(root);
        return root;
    }
};