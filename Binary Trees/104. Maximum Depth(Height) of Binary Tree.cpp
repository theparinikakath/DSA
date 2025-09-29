//LEETCODE:
class Solution {
public:
    int maxDepth(TreeNode* root) {
        int leftHeight=0,rightHeight=0;
        if(root==NULL)
            return 0;
        leftHeight=maxDepth(root->left);
        rightHeight=maxDepth(root->right);
        return 1+max(leftHeight,rightHeight);
    }
};

//GFG:
class Solution {
  public:
    // Function to find the height of a binary tree.
    int height(Node* root) {
        // code here
        int leftHeight=0,rightHeight=0;
        if(root==NULL)
            return -1;
        if(root->left!=NULL)
            leftHeight=1+height(root->left);
        if(root->right!=NULL)
            rightHeight=1+height(root->right);
        return max(leftHeight,rightHeight);
    }
};