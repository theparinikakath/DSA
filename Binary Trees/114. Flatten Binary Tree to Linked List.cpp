class Solution {
public:
    void flatten(TreeNode* root) 
    {
        if(root==NULL)  return;

        TreeNode* curr=root;
        while(curr!=NULL)
        {
            if(curr->left!=NULL)
            {
                TreeNode* temp=curr->left;
                while(temp->right!=NULL)
                    temp=temp->right;
                temp->right=curr->right; //1. connect rightmost node to root->right
                curr->right=curr->left; //2. link root->left as root->right
                curr->left=NULL; //3. remove the orig left link
            }
            curr=curr->right; //move to next node
        }
    }
};