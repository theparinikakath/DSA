class Codec {
public:
    string serialize(TreeNode* root) 
    {
        if(root==NULL)  return "";
        string data;
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty())
        {
            TreeNode* curr=q.front();
            q.pop();
            if(curr==NULL)  
                data+="#,";
            else
            {
                data+=to_string(curr->val);
                data+=",";
            }
            if(curr!=NULL)
            {
                q.push(curr->left);
                q.push(curr->right);
            }
        }
        cout<<data<<" ";
        return data;
    }
    TreeNode* deserialize(string data) {
        if(data=="")    return NULL;
        stringstream s(data);
        string str;
        getline(s,str,','); //->gives 1st ele data[0] before comma
        
        TreeNode* root=new TreeNode(stoi(str));
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty())
        {
            TreeNode* curr=q.front();
            q.pop();

            //left
            getline(s,str,',');
            if(str=="#")
                curr->left=NULL;
            else{
                curr->left=new TreeNode(stoi(str));
                q.push(curr->left);
            }

            //right
            getline(s,str,',');
            if(str=="#")
                curr->right=NULL;
            else{
                curr->right=new TreeNode(stoi(str));
                q.push(curr->right);
            }
        }
        return root;
    }
};
/*
You can "stream through it" using stringstream:
stringstream ss(data);
string token;
while (getline(ss, token, ',')) {
    cout << token << endl;
}
This will output:
1
2
#
#
3
#
#
*/