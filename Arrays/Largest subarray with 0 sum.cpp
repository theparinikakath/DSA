//OPTIMAL
class Solution {
  public:
    int maxLen(vector<int>& arr) {
        // code here
        int n=arr.size();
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

//BRUTE- O(n square) --- TLE
class Solution {
  public:
    int longestSubarray(vector<int>& arr) {
        // code here
        int n=arr.size();
        int count=0,maxcount=0;
	int k=0;
        for(int i=0;i<n;i++)
        {
            int sum=arr[i];
            if(sum==k)
            {
                count=1;
                maxcount=max(maxcount,count);
            }
            for(int j=i+1;j<n;j++)
            {
                sum+=arr[j];
                if(sum==k)
                {
                    count=j-i+1;
                    maxcount=max(maxcount,count);
                }
            }
        }
        return maxcount;
    }
};