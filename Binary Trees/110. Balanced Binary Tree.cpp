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
    int height(TreeNode* root,int &diff)
    {
        if(root==NULL)  return 0;
        int leftHeight=0,rightHeight=0;
        leftHeight=height(root->left,diff);
        rightHeight=height(root->right,diff);
        diff=max(diff,abs(leftHeight-rightHeight));
        return 1+max(leftHeight,rightHeight);
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL)  return true;
        int diff=0;
        height(root,diff);
        if(diff>1)  return false;
        return true;
    }
};