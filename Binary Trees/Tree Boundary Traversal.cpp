class Solution {
  public:
    bool leaf(Node* root)
    {
        if(root->left==NULL && root->right==NULL)
            return true;
        else
            return false;
    }
    void leftSubtree(Node* root,vector<int>&ans)
    {
        Node* curr=root->left;
        while(curr!=NULL)
        {
            if(!leaf(curr))
                ans.push_back(curr->data);
            if(curr->left!=NULL)
                curr=curr->left;
            else if(curr->right!=NULL)
                curr=curr->right;
            else
                break;
        }
    }
    void insertLeaves(Node* root,vector<int>&ans)
    {
        if(leaf(root)){
            ans.push_back(root->data);
            return; //we are passing the root of the tree so if it contains
        }           //more than 1 children it will not return here
        if(root->left)    insertLeaves(root->left,ans);
        if(root->right)   insertLeaves(root->right,ans);
    }
    void rightSubtree(Node* root,vector<int>&ans)
    {
        vector<int>rev;
        Node* curr=root->right;
        while(curr!=NULL)
        {
            if(!leaf(curr))
                rev.push_back(curr->data);
            if(curr->right)
                curr=curr->right;
            else if(curr->left)
                curr=curr->left;
            else    break;
        }
        int n=rev.size();
        reverse(rev.begin(),rev.end());
        for(int i=0;i<n;i++)
            ans.push_back(rev[i]);
    }
    vector<int> boundaryTraversal(Node *root) {
        if(root==NULL)  return {};
        vector<int>ans;
        if(!leaf(root)) ans.push_back(root->data);
        leftSubtree(root,ans);
        insertLeaves(root,ans);
        rightSubtree(root,ans);
        return ans;
    }
};