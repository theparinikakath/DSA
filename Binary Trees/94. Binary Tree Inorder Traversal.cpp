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
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>ans;
        stack<TreeNode*>st;
        st.push(root);
        while(!st.empty())
        {
            if(root->left!=NULL)
                st.push(root->left);
            else
            {
                TreeNode* temp=st.top();
                st.pop();
                ans.push_back(temp->val);
            }
            if(root->right!=NULL)
                st.push(root->right);
            else
            {
                TreeNode* temp=st.top();
                st.pop();
                ans.push_back(temp->val);
            }
        }
        return ans;
    }
};