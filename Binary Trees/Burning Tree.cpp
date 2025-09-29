class Solution {
  public:
    Node* searchNode(Node* root, int target)
    {
        if (root == NULL) return NULL;
        if(root->data==target)  return root;
        
        Node* leftSearch=searchNode(root->left,target);
        if(leftSearch!=NULL)    return leftSearch;
        
        return searchNode(root->right,target);
    }
    int minTime(Node* root, int target) 
    {
        unordered_map<Node*,Node*>parent; 
        queue<Node*>q;
        q.push(root);
        while(!q.empty())
        {
            Node* curr=q.front();
            q.pop();
            if(curr->left){
                parent[curr->left]=curr;
                q.push(curr->left);
            }
            if(curr->right){
                parent[curr->right]=curr;
                q.push(curr->right);
            }
        }
        Node* k=searchNode(root,target);
        unordered_set<Node*> vis; //for chking if visited
        
        queue<pair<Node*,int>>tq;
        tq.push({k,0});
        vis.insert(k);
        int finalTime=0;
        
        while(!tq.empty())
        {
            auto lol=tq.front();
            Node* node=lol.first;
            int timer=lol.second;
            tq.pop();
            
            finalTime=max(finalTime,timer);
            
            if(node->left && vis.find(node->left)==vis.end())
            {
                tq.push({node->left,timer+1});
                vis.insert(node->left);
            }
            if(node->right && vis.find(node->right)==vis.end())
            {
                tq.push({node->right,timer+1});
                vis.insert(node->right);
            }
            if(parent.count(node)==1 && vis.find(parent[node])==vis.end())
            { //parent.count(node)==1 chks if parent is in map or not
                tq.push({parent[node],timer+1});
                vis.insert(parent[node]);
            }
        }
        return finalTime;
    }
};