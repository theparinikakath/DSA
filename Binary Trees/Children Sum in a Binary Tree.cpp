class Solution {
  public:
    int isSumProperty(Node *root) 
    {
        if(root==NULL)  return 1;
        
        if(root->left==NULL && root->right==NULL)
            return 1; //dont chk for leaf nodes as per ques
            
        int leftNode=0,rightNode=0;
        if(root->left!=NULL)
            leftNode=root->left->data;
        if(root->right!=NULL)
            rightNode=root->right->data;
            
        if(leftNode+rightNode!=root->data)
            return 0;
        
        return isSumProperty(root->left) && isSumProperty(root->right);
        //all processed at end and everyone returned true    
    }
};