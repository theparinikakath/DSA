//OPTIMAL: time = O(log n)
class Solution {
public:
    int leftDepth(TreeNode* root)
    { //height = depth both r same
        int depth=0;
        while(root)
        {
            depth++;
            root=root->left;
        }
        return depth;
    }
    int rightDepth(TreeNode* root){
        int depth=0;
        while(root)
        {
            depth++;
            root=root->right;
        }
        return depth;
    }
    int countNodes(TreeNode* root) {
        if(root==NULL)  return 0;
        int left=leftDepth(root);
        int right=rightDepth(root);
        if(left==right) //then its a complete binary tree so apply formula
            return (pow(2,left)-1);
        else{
            //calc normal recursively
            int leftHeight=countNodes(root->left);
            int rightHeight=countNodes(root->right);
            return leftHeight+rightHeight+1;
        }
    }
};

//BRUTE: time= O(N)
class Solution {
public:
    int countNodes(TreeNode* root) {
        if(root==NULL)  return 0;
        int left=countNodes(root->left);
        int right=countNodes(root->right);
        int ans=left+right;
        return ans+1;
    }
};