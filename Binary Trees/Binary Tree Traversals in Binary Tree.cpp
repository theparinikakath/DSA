/*
    Following is Binary Tree Node structure:
    class TreeNode
    {
    public:
        int data;
        TreeNode *left, *right;
        TreeNode() : data(0), left(NULL), right(NULL) {}
        TreeNode(int x) : data(x), left(NULL), right(NULL) {}
        TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
    };
*/
//program starts from here
void inorder(TreeNode *root,vector<int>& inorderList)
{
    if(root==NULL)
      return; // base case
    inorder(root->left,inorderList);
    inorderList.push_back(root->data);
    inorder(root->right,inorderList);
}
void preorder(TreeNode *root,vector<int>& preOrderList)
{
    if(root==NULL)
      return; // base case
    preOrderList.push_back(root->data);
    preorder(root->left,preOrderList);
    preorder(root->right,preOrderList);
}
void postorder(TreeNode *root, vector<int>& postOrderList)
{
    if(root==NULL)
      return; // base case
    postorder(root->left,postOrderList);
    postorder(root->right,postOrderList);
    postOrderList.push_back(root->data);
}
vector<vector<int>> getTreeTraversal(TreeNode *root){
    // Write your code here.
    vector<int>inorderList,preOrderList,postOrderList;
    inorder(root, inorderList);
    preorder(root,preOrderList);
    postorder(root, postOrderList);
    return {inorderList,preOrderList,postOrderList};

}