/*
struct Node
{
    int data;
    Node* left;
    Node* right;
};
*/
class Solution {
  public:
    // Function to return a list of nodes visible from the top view
    // from left to right in Binary Tree.
	// code reference taken from vertical order traversal
    vector<int> topView(Node *root) 
    {
        map<int, pair<int, int>> mp; // column -> (level, node->data)
    
        queue<pair<Node*, pair<int, int>>> q; // node, {column, level}
        q.push({root, {0, 0}});
        while (!q.empty()) 
        {
            auto temp = q.front();
            q.pop();
            Node* node = temp.first;
            int x = temp.second.first; // column
            int y = temp.second.second; // level
            if (mp.find(x) == mp.end() || y < mp[x].first) 
                mp[x] = {y, node->data};
                
            if (node->left) q.push({node->left, {x - 1, y + 1}});
            if (node->right) q.push({node->right, {x + 1, y + 1}});
        }
    
        vector<int> res;
        for (auto& col : mp) {
            res.push_back(col.second.second);
        }
    
        return res;
    }

};
/*
col.first is the column (horizontal distance from root, like -2, -1, 0, 1, 2).
col.second is a map of level → multiset of node values.
*/