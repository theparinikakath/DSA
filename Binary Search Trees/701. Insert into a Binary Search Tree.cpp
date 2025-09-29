class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int k) {
        if(root==NULL)
        {
            TreeNode* node= new TreeNode(k);
            return node;
        }
        TreeNode* curr=root;
        while(true)
        {
            if(k<curr->val)
            {
                if(curr->left==NULL){
                    curr->left=new TreeNode(k);
                    break;
                }
                else    curr=curr->left;
            }
            else //if k>curr->val
            {
                if(curr->right==NULL){
                    curr->right=new TreeNode(k);
                    break;
                }
                else    curr=curr->right;
            }
        }
        return root;
    }
};