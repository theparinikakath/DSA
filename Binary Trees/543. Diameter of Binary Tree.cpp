//OPTIMAL:
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int ans=0;
    int height(TreeNode* root) { //copied height fn as it is
        if(root==NULL)
            return 0;
        int leftHeight=0,rightHeight=0;
        leftHeight=height(root->left);
        rightHeight=height(root->right);
        ans=max(ans,leftHeight+rightHeight);//just add this line
        return 1+max(leftHeight,rightHeight);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return ans;
    }
};

//BRUTE:O(N2) Time
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* root) {
        int leftHeight=0,rightHeight=0;
        if(root==NULL)
            return 0;
        leftHeight=height(root->left);
        rightHeight=height(root->right);
        return 1+max(leftHeight,rightHeight);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL)
            return 0;
        int leftDiam=diameterOfBinaryTree(root->left);
        int rightDiam=diameterOfBinaryTree(root->right);
        int rootDiam=height(root->left)+height(root->right);
        return max({leftDiam,rightDiam,rootDiam});
    }
};