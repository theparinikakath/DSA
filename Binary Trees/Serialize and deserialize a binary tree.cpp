class Solution {
  public:
  //IMPORTANT!! - use either preorder or level order traversal ONLY!
    void hell(Node* root,vector<int>&arr)
    {
        if(root==NULL)
        {
            arr.push_back(-1);
            return;
        }
        arr.push_back(root->data);
        hell(root->left,arr);
        hell(root->right,arr);
    }
    // Function to serialize a tree and return a list containing nodes of tree.
    vector<int> serialize(Node *root) {
        // Your code here
        vector<int> arr;
        hell(root,arr);
        return arr;
    }
    
    Node* helper(vector<int>&arr,int& i)
    {
        if(i>=arr.size()||arr[i]==-1)
        {
            i++;
            return NULL;
        }
        Node* root=new Node(arr[i]);
        i++;
        root->left=helper(arr,i);
        root->right=helper(arr,i);
        return root;
    }
    // Function to deserialize a list and construct the tree.
    Node *deSerialize(vector<int> &arr) {
        // Your code here
        int i=0;
        return helper(arr,i);
    }
};