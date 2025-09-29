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
    void solve(TreeNode* root,vector<string>&ans,string temp)
    {
        if(root->left==NULL && root->right==NULL)
        {
            ans.push_back(temp);
            return;
        }
        if(root->left!=NULL)
            solve(root->left,ans,temp+"->"+to_string(root->left->val));
        if(root->right!=NULL)
            solve(root->right,ans,temp+"->"+to_string(root->right->val));
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string temp="";
        solve(root,ans,temp+to_string(root->val));
        return ans;
    }
};
/* IMP NOTES:
When you call a function like solve(root->left, ans, temp + "->" + to_string(...))

The third argument (temp + "->" + ...) is a completely new string.

Inside the recursive call, a new local copy of temp is created and used.

The parent function's temp does NOT change.
*/