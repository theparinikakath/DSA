class Solution {
public:
    int i=0;
    TreeNode* solve(vector<int>& arr, int maxi)
    {
        int n=arr.size();
        if(i>=n || arr[i]>maxi)
            return NULL;
        TreeNode* root=new TreeNode(arr[i]);
        i++;
        root->left=solve(arr,root->val);//maxi is necessary here
        root->right=solve(arr,maxi);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& arr) {
        return solve(arr,INT_MAX);
    }
};