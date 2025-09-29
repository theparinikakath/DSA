class Solution {
  public:
    int findMaxFork(Node* root, int k) {
        if(root==NULL)  return -1;
        if(k>=root->data)
            return max(root->data,findMaxFork(root->right,k));
        if(k<root->data)
            return findMaxFork(root->left,k);
    }
};