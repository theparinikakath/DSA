class NodeValue
{
    public:
    int maxVal,minVal,maxSize;
    NodeValue(int maxVal,int minVal,int maxSize) //constructor
    {
        this->maxVal=maxVal;
        this->minVal=minVal;
        this->maxSize=maxSize;
    }
};
class Solution {
  public:
    NodeValue largestBstHelper(Node* root)
    {
        if(!root)
            return NodeValue(INT_MIN,INT_MAX,0);
        //do postorder traversal
        auto left=largestBstHelper(root->left);
        auto right=largestBstHelper(root->right);
        
        if(left.maxVal<root->data && right.minVal>root->data)//found a bst!
        {
            int maxi=max(right.maxVal,root->data);
            int mini=min(left.minVal,root->data);
            int size=left.maxSize+right.maxSize+1;
            return NodeValue(maxi,mini,size);
        }
        //else
        return NodeValue(INT_MAX,INT_MIN,max(left.maxSize,right.maxSize));
    }
    int largestBst(Node *root) {
        return largestBstHelper(root).maxSize;
    }
};