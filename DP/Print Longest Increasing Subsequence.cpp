//MOST OPTIMAL:
class Solution {
  public:
    vector<int> longestIncreasingSubsequence(int n, vector<int>& arr) {
        vector<int>dp(n,1),hash(n);
        int maxi=1;
        int lastIndex=0;
        for(int i=0;i<n;i++)
        {
            hash[i]=i;//store the indices in this array
            for(int prev=0;prev<i;prev++)
            {
                if(arr[i]>arr[prev] && dp[i]<1+dp[prev])
                {
                    dp[i]=1+dp[prev];
                    hash[i]=prev;//store the prev index then
                }
            }
            if(dp[i]>maxi)
            {
                maxi=dp[i];
                lastIndex=i;
            }
        }
        vector<int> ans;
        ans.push_back(arr[lastIndex]);
        while(hash[lastIndex]!=lastIndex)
        {
            lastIndex=hash[lastIndex];
            ans.push_back(arr[lastIndex]);
        }
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};

//BETTER:


//BRUTE: TLE
class Solution {
  public:
    vector<int> solve(vector<int>& arr, int i, int prev)
    {
        int n=arr.size();
        if(i>=n)    return {};
        
        vector<int> notTake=solve(arr,i+1,prev);
        vector<int> take;
        if(prev==-1 || arr[prev]<arr[i]){
            take=solve(arr,i+1,i);
            take.insert(take.begin(), arr[i]);
        }
        
        if(take.size()>=notTake.size())
            return take;
        else    return notTake;
    }
    vector<int> getLIS(vector<int>& arr) {
        return solve(arr,0,-1);
    }
};