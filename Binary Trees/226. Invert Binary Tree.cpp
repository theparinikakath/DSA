class Solution {
public:
    void swap(TreeNode* root)
    {
        if(root==NULL)  return;
        swap(root->left);
        swap(root->right);
        
        TreeNode* node=root->left;
        root->left=root->right;
        root->right=node;
    }
    // Function to convert a binary tree into its mirror tree.
    TreeNode* invertTree(TreeNode* root) {
        swap(root);
        return root;
    }
};