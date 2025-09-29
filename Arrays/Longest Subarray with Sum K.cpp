//OPTIMAL
class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<int, int> mp;
        int ans = 0, sum = 0;
        for (int i = 0; i < n; i++) 
        {
            if (mp.find(sum) == mp.end()) 
            {
                mp[sum] = i;
            }
            sum += arr[i];
            if (mp.find(sum - k) != mp.end()) 
            {
                ans = max(ans, i - mp[sum - k] + 1);
            }
        }
        return ans;
    }
};

//BRUTE -- TLE
class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        int count=0,maxcount=0;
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