//OPTIMAL: O(height of the tree) space
class BSTIterator {
private:
    stack<TreeNode*>st;
    void inorder(TreeNode* root)
    {
        while(root!=NULL)
        {
            st.push(root);
            root=root->left;
        }
    }
public:
    BSTIterator(TreeNode* root) {
        inorder(root);
    }
    
    int next() {
        TreeNode* x=st.top();
        st.pop();
        if(x->right)
            inorder(x->right);
        return x->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }
};

//BRUTE: O(N) SPACE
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
class BSTIterator {
    private:
    vector<int> arr;
    int i=0;
    void inorder(TreeNode* root,vector<int>& arr)
    {
        if(!root)    return;
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
public:
    BSTIterator(TreeNode* root) {
        inorder(root,arr);
    }
    
    int next() {
        return arr[i++];
    }
    
    bool hasNext() {
        if(i<arr.size())
            return true;
        else    return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */