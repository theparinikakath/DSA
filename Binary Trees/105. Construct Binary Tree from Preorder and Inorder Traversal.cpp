class Solution {
public:
    unordered_map<int,int>mp;
    TreeNode* solve(vector<int>& preorder, int& preIndex, int start, int end)
    {
        if(start>end)   return NULL;

        int root=preorder[preIndex];
        preIndex++;
        TreeNode* curr=new TreeNode(root);

        int inIndex=mp[root];
        curr->left=solve(preorder,preIndex,start,inIndex-1);
        curr->right=solve(preorder,preIndex,inIndex+1,end);
        return curr;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
        int n=preorder.size();
        TreeNode* root=new TreeNode(preorder[0]);
        if(n==1)    return root;

        for(int i=0;i<n;i++)
            mp[inorder[i]]=i;
        int preIndex=0;
        return solve(preorder,preIndex,0,n-1); //..,..,start of inorder,end of inorder
    }
};