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
    void markParents(unordered_map<TreeNode*,TreeNode*>&parent,TreeNode* root)
    {
        queue<TreeNode*>q;
        q.push(root);
        parent[root]=NULL;
        while(!q.empty())
        {
            TreeNode* node=q.front();
            q.pop();
            if(node->left)
            {
                q.push(node->left);
                parent[node->left]=node;
            }
            if(node->right)
            {
                q.push(node->right);
                parent[node->right]=node;
            }
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*>parent;
        markParents(parent,root);
        int dist=0;
        vector<int>ans; queue<TreeNode*>q;
        unordered_map<TreeNode*,bool>visited;
        visited[target]=true;
        //perform dfs from the target node
        q.push(target);
        while(!q.empty())
        {
            int n=q.size();
            if(dist==k) break;
            dist++;
            for(int i=0;i<n;i++)
            {
                TreeNode* curr=q.front();
                q.pop();
                if(curr->left && !visited[curr->left])
                { //chk for left
                    visited[curr->left]=true;
                    q.push(curr->left);
                }
                if(curr->right && !visited[curr->right])
                { //chk for right
                    visited[curr->right]=true;
                    q.push(curr->right);
                }
                if(parent[curr] && !visited[parent[curr]])
                { //chk for parent-- upwards direction
                    visited[parent[curr]]=true;
                    q.push(parent[curr]);
                }
            }
        }
        while(!q.empty())
        {
            TreeNode* node=q.front();
            q.pop();
            ans.push_back(node->val);
        }
        return ans;
    }
};
/*
steps:
1.Mark each node to its parent to traverse upwards
2.We will do a BFS traversal starting from the target node
3.As long as we have not seen our node previously, Traverse up, left, 
right until reached Kth distance
4.when reached Kth distance, break out of BFS loop and remaining node's values 
in our queue is our result
THIS IS SAME AS CONVERTING A DIRECTED GRAPH TO UNDIRECTED GRAPH
*/