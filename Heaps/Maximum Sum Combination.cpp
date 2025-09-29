class Solution {
  public:
    vector<int> topKSumPairs(vector<int>& a, vector<int>& b, int k) 
    {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,
            less<pair<int,pair<int,int>>>>pq;
        
        sort(a.rbegin(),a.rend());
        sort(b.rbegin(),b.rend());
        
        set<pair<int, int>> vis;
        vector<int> ans;
        
        int n=a.size();
        pq.push({a[0]+b[0],{0,0}});
        vis.insert({0,0});
        
        while(k>0 && !pq.empty())
        {
            auto lol=pq.top();
            int sum=lol.first;
            int i=lol.second.first;
            int j=lol.second.second;
            pq.pop();
            ans.push_back(sum);
            
            if(i+1<n && vis.find({i+1,j})==vis.end())
            {
                vis.insert({i+1,j});
                pq.push({a[i+1]+b[j],{i+1,j}});
            }
            if(j+1<n && vis.find({i,j+1})==vis.end())
            {
                vis.insert({i,j+1});
                pq.push({a[i]+b[j+1],{i,j+1}});
            }
            
            k--;
        }
        return ans;
    }
};