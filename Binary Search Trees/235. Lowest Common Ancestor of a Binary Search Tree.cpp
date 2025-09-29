/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL)
            return NULL;
        TreeNode* temp=root;
        if(temp->val<p->val && temp->val<q->val)
            return lowestCommonAncestor(root->right,p,q);
        if(temp->val>p->val && temp->val>q->val)
            return lowestCommonAncestor(root->left,p,q);
        //else in all other cases - if(root==p || root==q)
        return root;
    }
};