//USING DFS:
class Solution {
public:
    char DFS(unordered_map<char,vector<char>> &adj,char curr,vector<int>& visited)
    {
        visited[curr-'a']=1;//mark as visited
        char minChar=curr;
        for(auto& ch:adj[curr])
        {
            if(!visited[ch-'a'])//if its not visited (==0)
            {
                minChar=min(minChar,DFS(adj,ch,visited));//comparing curr's val with 
                //all values connected to curr to find the lowest
            }
        }
        return minChar;
    }
    string smallestEquivalentString(string s1, string s2, string base) {
        int n=s1.size();
        int m=base.size();
        unordered_map<char,vector<char>>adj;
        for(int i=0;i<n;i++)
        {
            char u=s1[i];
            char v=s2[i];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        string res;
        for(int i=0;i<m;i++)
        {
            char ch=base[i];
            vector<int>visited(26,0);
            char letter=DFS(adj,ch,visited);//min letter to be inserted in o/p
            res.push_back(letter);
        }
        return res;
    }
};