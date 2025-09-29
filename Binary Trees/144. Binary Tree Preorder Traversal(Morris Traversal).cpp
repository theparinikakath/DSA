class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        if(root==NULL)  return ans;
        
        TreeNode* curr=root;
        while(curr!=NULL)
        {
            //case 1: if curr->left is null
            if(curr->left==NULL){
                ans.push_back(curr->val);
                curr=curr->right;
            }
            //case 2: curr->left is not null
            else
            {
                TreeNode* temp=curr->left;
                while(temp->right!=NULL && temp->right!=curr)
                    temp=temp->right;
                if(temp->right==NULL)
                {
                    temp->right=curr;
                    ans.push_back(curr->val);
                    curr=curr->left;
                }
                else //if temp->right==curr means its already visited
                {
                    temp->right=NULL;
                    curr=curr->right;
                }
            }
        }
        return ans;
    }
};