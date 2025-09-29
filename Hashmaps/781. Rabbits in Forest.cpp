class Solution {
public:
    int numRabbits(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0)
                ans+=1;
            else if(mp.find(arr[i])==mp.end())
            {
                mp[arr[i]]++;
                ans+=arr[i]+1;
            }
            else//if arr[i] is there in map
            {
                if(mp[arr[i]]>=arr[i]+1)
                {
                    ans+=arr[i]+1;
                    mp[arr[i]]=1;
                }
                else{
                    mp[arr[i]]++;
                }
            }
        }
        return ans;
    }
};