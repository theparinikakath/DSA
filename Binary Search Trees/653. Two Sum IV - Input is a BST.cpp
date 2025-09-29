class Solution {
public:
    void inorder(TreeNode* root,vector<int>& arr)
    {
        if(!root)   return;
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int>arr;
        inorder(root,arr);
        //inorder traversal because it gives sorted array
        //and to perform binary search we need sorted array only
        int n=arr.size();
        int left=0,right=n-1;
        while(left<right)
        {
            int sum=arr[left]+arr[right];
            if(sum==k) return true;
            else if(sum<k)  left++;
            else    right--;
        }
        return false;
    }
};