//OPTIMAL: O(N) Time and O(1) space - only recursive stack space
class Solution {
private:
    TreeNode* first,*prev,*last;
public:
    void inorder(TreeNode* root)
    {
        if(!root)   return;
        inorder(root->left);
        if(prev!=NULL && (root->val<prev->val))
        {
            if(first==NULL)
            {
                first=prev;
                last=root;
            }
            else
                last=root;
        }
        prev=root;
        inorder(root->right);
    }
    void recoverTree(TreeNode* root) {
        first=last=NULL;
        prev=new TreeNode(INT_MIN);
        inorder(root);
        if(first && last)
            swap(first->val,last->val);
    }
};

//BRUTE: O(N+ n log n) time and O(N) space
class Solution {
public:
    void inorder(TreeNode* root,vector<int>& arr)
    {
        if(!root)   return;
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
    void replaceValues(TreeNode* root,vector<int>& arr,int& i)
    {
        if(!root)   return;
        replaceValues(root->left,arr,i);
        root->val=arr[i];
        i++;
        replaceValues(root->right,arr,i);
    }
    void recoverTree(TreeNode* root) {
        vector<int> arr;
        inorder(root,arr);
        sort(arr.begin(),arr.end());
        int i=0;
        replaceValues(root,arr,i);
    }
};