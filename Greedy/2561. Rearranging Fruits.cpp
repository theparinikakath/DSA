using ll=long long;
class Solution {
public:
    long long minCost(vector<int>& arr, vector<int>& brr) 
    {
        int n=arr.size();
        unordered_map<int,int>mp;
        int mini=INT_MAX;
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
            mini=min(mini,arr[i]);
        }
        for(int i=0;i<n;i++)
        {
            mp[brr[i]]--;
            mini=min(mini,brr[i]);
        }
        
        vector<int> extra;
        for(auto& ch: mp)
        {
            int cost=ch.first;
            int freq=ch.second;
            if(freq%2!=0)   return -1;
            if(freq==0)    continue;

            for(int d=0;d<abs(freq/2);d++)
                extra.push_back(cost);
        }
        sort(extra.begin(),extra.end());
        ll ans=0;
        for(int i=0;i<extra.size()/2;i++)
        {
            ans+=min(extra[i],mini*2); //pehle mini will go in brr then will come back to arr
        } //this is indirect swapping to reduce the overall total cost
        return ans;
    }
};