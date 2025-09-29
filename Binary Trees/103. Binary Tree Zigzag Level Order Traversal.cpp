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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL)  return {};
        vector<vector<int>> ans;
        queue<TreeNode*>q;
        q.push(root);
        int level=0;
        while(!q.empty())
        {
            int size=q.size();
            vector<int>res;
            for(int i=0;i<size;i++)
            {
                TreeNode* first=q.front();
                q.pop();
                if(first->left!=NULL)
                    q.push(first->left);
                if(first->right!=NULL)
                    q.push(first->right);
                res.push_back(first->val);
            }
            if(level%2!=0)
                reverse(res.begin(),res.end());
            level++;
            ans.push_back(res);
        }
        return ans;
    }
};
