SAME AS LARGEST SUBARRAY WITH 0 SUM -> JUST CHANGE THE 0 VALUES TO -1
class Solution {
  public:
    int maxLen(vector<int> &arr) {
        // Your code here
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0)
                arr[i]=-1;
        }
        unordered_map<int, int> mp;
        int ans = 0, sum = 0;
        for (int i = 0; i < n; i++) 
        {
            sum+=arr[i];
            if(sum==0)
            {
                ans=i+1;
            }
            else
            {
                if(mp.find(sum)!=mp.end()) //any prev index in map contains same value as curr
                    ans=max(ans,i-mp[sum]);
                else //value is not in map so insert it
                    mp[sum]=i;
            }
        }
        return ans;
    }
};
