class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        if(root==NULL)  return ans;

        TreeNode* curr=root;
        while(curr!=NULL)
        {
            //case 1: if left is null
            if(curr->left==NULL)
            {
                ans.push_back(curr->val);
                curr=curr->right;
            }
            //case 2: if left is not null
            else
            {
                TreeNode* temp=curr->left;
                while(temp->right!=NULL && temp->right!=curr)
                    temp=temp->right;

                if(temp->right==NULL){
                    temp->right=curr;
                    curr=curr->left;
                }
                else //if temp->right==curr -> means curr's left is now visited already
                {
                    temp->right=NULL;
                    ans.push_back(curr->val);
                    curr=curr->right;
                }
            }
        }
        return ans;
    }
};