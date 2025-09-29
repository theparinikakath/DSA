class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        int n=queries.size();
        unordered_map<int,int> mp;
        unordered_map<int,int> colorCount;
        int sum=0;
        vector<int> ans;
        for(auto i:queries)
        {
            int x=i[0];
            int y=i[1];
            if(mp.find(x)!=mp.end())    
            {   //for color:
                int oldColor=mp[x];
                colorCount[oldColor]--;
                if(colorCount[oldColor]==0)
                    sum--; //no old color balls left so remove the distinct color
            }
            //for ball:
            mp[x]=y;
            if(colorCount[y]==0)
                sum++; //new distinct color is found
            colorCount[y]++;
            ans.push_back(sum);
        }
        return ans;
    }
};