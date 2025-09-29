class Solution {
public:
    vector<int> topKFrequent(vector<int>& arr, int k) {
        int n=arr.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
            mp[arr[i]]++;
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,less<pair<int,int>>>pq;
        for(auto ch:mp)
        {
            pq.push({ch.second,ch.first});
        }

        vector<int> ans;
        while(!pq.empty() && k>0)
        {
            auto lol=pq.top();
            int num=lol.second;
            pq.pop();
            ans.push_back(num);
            k--;
        }
        return ans;
    }
};