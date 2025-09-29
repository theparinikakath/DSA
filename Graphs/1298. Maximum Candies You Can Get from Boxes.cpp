class Solution {
public:
    int dfs(int box,vector<int>& status, vector<int>& candies, 
    vector<vector<int>>& keys, vector<vector<int>>& containedBoxes, 
    vector<int>& initialBoxes,unordered_set<int>& st,unordered_set<int>& visited)
    {
        if(status[box]==0)
        {
            st.insert(box);//if i get a key i can open it
            return 0;
        }
        if(visited.count(box))
            return 0;
        visited.insert(box);
        int candy=candies[box];
        for(int insideBox : containedBoxes[box])
        {
            candy+=dfs(insideBox,status,candies,keys,
            containedBoxes,initialBoxes,st,visited);
        }
        for(int key: keys[box])
        {
            status[key]=1;//whereever key is found, mark as open
            if(st.count(key))
                candy+=dfs(key,status,candies,keys,
                        containedBoxes,initialBoxes,st,visited);
        }
        return candy;
    }
    int maxCandies(vector<int>& status, vector<int>& candies, 
    vector<vector<int>>& keys, vector<vector<int>>& containedBoxes, 
    vector<int>& initialBoxes) {
        int n=initialBoxes.size();
        int candy=0;
        unordered_set<int>st;
        unordered_set<int>visited;
        for(int i=0;i<n;i++)
        {
            candy+=dfs(initialBoxes[i],status,candies,keys,
            containedBoxes,initialBoxes,st,visited);
        }
        return candy;
    }
};