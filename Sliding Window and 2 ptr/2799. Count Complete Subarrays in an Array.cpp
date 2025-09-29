class Solution {
public:
    int countCompleteSubarrays(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mp;
        int count=0;//count of distinct elements
        for(int i=0;i<n;i++)
        {
            if(mp.find(arr[i])==mp.end())
                count++;
            mp[arr[i]]++;
        }
        mp.clear();
        int ans=0;
        for(int left=0;left<n;left++)
        {
            mp.clear();
            for(int right=left;right<n;right++)
            {
                mp[arr[right]]++;
                if(mp.size()==count)
                    ans++;
            }
        }
        return ans;
    }
};