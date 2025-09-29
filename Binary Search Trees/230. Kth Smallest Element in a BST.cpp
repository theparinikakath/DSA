//OPTIMAL: no extra space
class Solution {
public:
    int ans=-1;
    void inorder(TreeNode* root,int k,int& c)
    {
        if(!root)   return;
        inorder(root->left,k,c);
        c++;
        if(c==k){
            ans=root->val;
            return;
        }
        inorder(root->right,k,c);
    }
    int kthSmallest(TreeNode* root, int k) {
        int c=0;
        inorder(root,k,c);
        return ans;
    }
};

//BRUTE: my approach
class Solution {
public:
    void dfs(TreeNode* root,vector<int>& arr)
    {
        if(root==NULL)  return;
        arr.push_back(root->val);
        dfs(root->left,arr);
        dfs(root->right,arr);
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int> arr;
        dfs(root,arr);
        sort(arr.begin(),arr.end());
        return arr[k-1];
    }
};