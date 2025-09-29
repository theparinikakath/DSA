class Solution {
  public:
    int solve(unordered_map<Node* ,int> &dp,  Node *root){
        if(root == NULL) return 0;
        if(dp[root]) return dp[root];
        int take = root->data;
        
        if(root->left!=NULL){
            take += solve(dp, root->left->left);
            take += solve(dp, root->left->right);
        }
        if(root->right!=NULL){
            take += solve(dp, root->right->left);
            take += solve(dp, root->right->right);
        }
        
        int notTake = solve(dp, root->left) + solve(dp, root->right);
        
        return dp[root] = max(take,notTake);
    }
    
    
    int getMaxSum(Node *root) {
        // code here
        unordered_map<Node*,int>dp;
        return solve(dp,root);
    }
};