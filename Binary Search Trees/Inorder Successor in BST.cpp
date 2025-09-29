//OPTIMAL:
class Solution {
  public:
    int inOrderSuccessor(Node *root, Node *x) {
        if(root==NULL)  return -1;
        Node* temp=root;
        int ans=INT_MAX;
        while(temp)
        {
            if(temp->data<=x->data)
                temp=temp->right;
            else{ //if(temp->data>x->data)
                ans=temp->data;
                temp=temp->left;
            }
        }
        if(ans!=INT_MAX)  return ans;
        else            return -1;
    }
};

//BRUTE: Taking extra space of O(N)
class Solution {
  public:
    void inorder(Node *root,vector<int>& arr)
    {
        int n=arr.size();
        if(root==NULL)
            return;
        //inorder=left->root->right
        inorder(root->left,arr);
        arr.push_back(root->data);
        inorder(root->right,arr);
    }
    int inOrderSuccessor(Node *root, Node *x) {
        vector<int>arr;
        inorder(root,arr);
        int i=0,n=arr.size();
        while(i<n)
        {
            if(arr[i]==x->data && i+1<n)
                return arr[i+1];
            i++;
        }
        return -1;
    }
};