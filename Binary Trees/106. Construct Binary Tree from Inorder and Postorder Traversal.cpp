class Solution {
public:
    unordered_map<int,int>mp;
    TreeNode* solve(vector<int>& postorder, int& index, int start, int end)
    {
        if(start>end)   return NULL;
        
        int root=postorder[index];
        index--; 
        TreeNode* curr=new TreeNode(root);

        int rootIndex=mp[root];
        curr->right=solve(postorder,index,rootIndex+1,end);
        curr->left=solve(postorder,index,start,rootIndex-1);
        return curr;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=inorder.size();
        TreeNode* root=new TreeNode(postorder[n-1]);
        if(n==1)    return root;

        for(int i=0;i<n;i++)
            mp[inorder[i]]=i; //for storing index of root
        
        int index=n-1; //index of curr root
        return solve(postorder,index,0,n-1);
    }
};