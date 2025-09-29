class Solution {
public:
    static bool comparator(const pair<int,int>& a,const pair<int,int>& b)
    {
        return a.second<b.second;
    }
    vector<int> maxSubsequence(vector<int>& arr, int k) 
    {
        int n=arr.size();
        if(n<k) return {};

        vector<pair<int,int>> temp;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;//max heap by default
        for(int i=0;i<n;i++)
        {
            pq.push({arr[i],i});
            if (pq.size()>k) 
                pq.pop();
        }
        while(!pq.empty())
        {
            auto lol=pq.top();
            int val=lol.first;
            int index=lol.second;
            pq.pop();
            temp.push_back({val,index});
        }
        sort(temp.begin(),temp.end(),comparator);

        vector<int>ans;

        for(auto ch:temp)
        {
            ans.push_back(ch.first);
        }
        return ans;
    }
};