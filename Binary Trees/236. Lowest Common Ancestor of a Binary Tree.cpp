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
        TreeNode* temp=root;
        if(root==NULL)
            return NULL;
        if(root==p || root==q)
            return root;
        TreeNode* left=lowestCommonAncestor(root->left,p,q);
        TreeNode* right=lowestCommonAncestor(root->right,p,q);
        if(left!=NULL && right!=NULL)   return root;
        else if(left!=NULL)
            return left;
        else
            return right;
    }
};
/*
4 cases:
1. if left==NULL and right==NULL - return NULL
2. & 3. if left gives a valid val OR right gives a valid value - the node is not LCA 
but return that valid value to upper levels
4. if left also gives valid AND right also gives a valid value -- LCA FOUND!
    return that node as the LCA
*/