class Solution {
public:
    bool solve(TreeNode* root,long maxi,long mini)
    {
        if(root==NULL)  return true;
        if(root->val<=mini||root->val>=maxi)
            return false;
        return solve(root->left,root->val,mini)
                && solve(root->right,maxi,root->val);
    }
    bool isValidBST(TreeNode* root) {
        long maxi=LONG_MAX;
        long mini=LONG_MIN;
        return solve(root,maxi,mini);
    }
};