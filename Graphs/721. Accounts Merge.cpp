class DisjointSet
{
    vector<int>rank,parent;
    public:
    DisjointSet(int n)
    {
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<n+1;i++)
            parent[i]=i;
    }
    int findUltimateParent(int node)
    {
        if(node==parent[node])
            return node;
        return parent[node]=findUltimateParent(parent[node]);
    }
    void unionByRank(int u,int v)
    {
        int up=findUltimateParent(u);
        int vp=findUltimateParent(v);
        if(up==vp)  return; //dont do anything if they have same parents
        if(rank[up]<rank[vp])
        {
            parent[up]=vp;
        }
        else if(rank[vp]<rank[up])
        {
            parent[vp]=up;
        }
        else //if both r of equal ranks
        {
            parent[vp]=up; //do anyone
            rank[up]++;
        }
    }
};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& arr) 
    {
        unordered_map<string,int>mp;
        int n=arr.size();
        DisjointSet ds(n);
        
        //1. attach each mail to its nodes(names)
        for(int i=0;i<n;i++)
        {
            for(int j=1;j<arr[i].size();j++)
            {
                string mail=arr[i][j];
                if(mp.find(mail)==mp.end()) //if its a new node
                    mp[mail]=i;
                else //if its prev there in map
                    ds.unionByRank(i,mp[mail]);//attach the node to make 1 ultim parent
            }
        }
        
        //2. create vector of strings to map all same mails of one person
        vector<vector<string>> acc(n);
        for(auto ch:mp)
        {
            string mail=ch.first;
            int node=ds.findUltimateParent(ch.second);
            acc[node].push_back(mail);
        }

        //3. sort & return the list of strings
        vector<vector<string>> ans;
        for(int i=0;i<acc.size();i++)
        {
            if(acc[i].size()==0)    continue;
            sort(acc[i].begin(),acc[i].end());
            //push back name first
            vector<string>temp;
            temp.push_back(arr[i][0]);
            //then push the mails
            for(int j=0;j<acc[i].size();j++)
                temp.push_back(acc[i][j]);
            //push in main ans - list of strings
            ans.push_back(temp);
        }
        return ans;
    }
};