class Solution {
  public:
    int floor(Node* root, int k) {
        if(root==NULL)  return -1;
        int ans=-1;
        while(root)
        {
            if(root->data==k)
                return root->data;
            if(root->data>k)
                root=root->left;
            else //root->data<=k -- possible ans
            {
                ans=root->data;
                root=root->right;
            }
        }
        return ans;
    }
};