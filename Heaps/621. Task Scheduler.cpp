class Solution {
public:
    int leastInterval(vector<char>& arr, int k) 
    {
        int n=arr.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }
        priority_queue<int,vector<int>,less<int>>pq;
        for(auto& ch:mp)
        {
            pq.push({ch.second});
        }

        int time=0;
        while(!pq.empty())
        {
            vector<int> freq; //to store freq for next time push pq
            for(int i=1;i<=k+1;i++)
            {
                if(!pq.empty())
                {
                    int lol=pq.top();
                    pq.pop();
                    lol--;
                    freq.push_back(lol);
                }
            }
            for(int i=0;i<freq.size();i++)
            {
                if(freq[i]>0)
                    pq.push(freq[i]);
            }
            if(pq.empty())
                time+=freq.size(); //last eecution
            else
                time+=k+1; //other times
        }
        return time;
    }
};