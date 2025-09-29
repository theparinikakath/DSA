/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int maxi=0;//to store max depth
    unordered_map<int,int>mp;//node->its depth(or level)
    void depth(TreeNode* root,int d)
    {
        if(root==NULL)  
            return;
        mp[root->val]=d;// the vals r unique
        maxi=max(maxi,d);
        depth(root->left,d+1);
        depth(root->right,d+1);
    }
    //copy the LCA fn:
    TreeNode* LCA(TreeNode* root)
    {
        if(root==NULL || mp[root->val]==maxi)
            return root;
        TreeNode* left=LCA(root->left);
        TreeNode* right=LCA(root->right);
        if(left!=NULL && right!=NULL)   
            return root;
        else if(left!=NULL)
            return left;
        else
            return right;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        depth(root,0);
        return LCA(root);
    }
};