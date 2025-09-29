class Solution {
public:
    int findLucky(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int>mp(501,0);
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }

        int maxi=0;
        for(int i=1;i<501;i++)
        {
            if(i==mp[i])
                maxi=max(maxi,i);
        }
        if(maxi==0)    return -1;
        return maxi;
    }
};