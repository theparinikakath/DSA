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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL)  return 0;
        int count=0;
        queue<pair<TreeNode*,int>>q;
        q.push({root,0});
        while(!q.empty())
        {
            int n=q.size();
            int mini=q.front().second;//index of first ele of the level
            int first,last;
            for(int i=0;i<n;i++)
            {
                int curr=q.front().second-mini;//for ensuring every lvl's first ele starts from 2*0+1=1
                TreeNode* node=q.front().first;//for traversing to left n right children
                q.pop();
                if(i==0)    first=curr;
                if(i==n-1)     last=curr;
                if(node->left)
                    q.push({node->left,(long long)curr*2+1});
                if(node->right)
                    q.push({node->right,(long long)curr*2+2});
            }
            count=max(count,last-first+1);
        }
        return count;
    }
};