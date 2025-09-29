class Solution {
public:
    TreeNode* solve(TreeNode* root) {
        while (root && root->right)
            root = root->right;
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int k) {
        if (root == NULL)
            return NULL;
        //RECURSIVE FN:
        if (root->val == k) 
        {
            //1- has only left child
            if(root->right==NULL){
                TreeNode* node=root->left;
                delete root;
                return node;
            }
            //2 - has only right child
            else if(root->left==NULL){
                TreeNode* node=root->right;
                delete root;
                return node;
            }
            //3 - has no child
            else if(root->left==NULL && root->right==NULL){
                delete root;
                return NULL;
            }
            //4 - has both left & right children
            else if(root->left && root->right) 
            {
                TreeNode* rightChild=root->right;
                TreeNode* lastRight = solve(root->left);
                lastRight->right=rightChild;
                return root->left;
            }
        } 
        else if (root->val < k)
            root->right = deleteNode(root->right,k);
        else
            root->left = deleteNode(root->left,k);
        return root;
    }
};