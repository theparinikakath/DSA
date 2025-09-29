class Solution {
  public:
    bool dfs(Node* root,int maxi,int mini)
    {
        if(root==NULL)  return false;
        
        if(!root->left && !root->right)//means we hv found a leaf node so chk
        {
            if(root->data-mini ==1 && maxi-root->data==1)
                return true;
            else    return false;
        }
        
        bool left=dfs(root->left,root->data,mini);
        bool right=dfs(root->right,maxi,root->data);
        return (left||right);
    }
    bool isDeadEnd(Node *root) {
        return dfs(root,INT_MAX,0);
    }
};