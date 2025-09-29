//MOST OPTIMAL:
class Solution {
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n=arr.size();
        vector<bool>prev(sum+1,0);
        vector<bool>curr(sum+1,0);
        prev[0]=curr[0]=true;
        if(arr[0]<=sum)
            prev[arr[0]]=true;
        for(int i=1;i<n;i++)
        {
            for(int target=1;target<=sum;target++)
            {
                bool notTake=prev[target];
                bool take=false;
                if(target>=arr[i])
                    take=prev[target-arr[i]];
                curr[target]=take||notTake;
            }
            prev=curr;
        }
        return prev[sum];
    }
};

//OPTIMAL:
class Solution {
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n=arr.size();
        vector<vector<bool>>dp(n,vector<bool>(sum+1,0));
        for(int i=0;i<n;i++)
            dp[i][0]=true;
        if(arr[0]<=sum)
            dp[0][arr[0]]=true;
        for(int i=1;i<n;i++)
        {
            for(int target=1;target<=sum;target++)
            {
                bool notTake=dp[i-1][target];
                bool take=false;
                if(target>=arr[i])
                    take=dp[i-1][target-arr[i]];
                dp[i][target]=take||notTake;
            }
        }
        return dp[n-1][sum];
    }
};

//BETTER:
class Solution {
  public:
    bool solve(vector<int>&arr,int sum,int i,vector<vector<int>>&dp)
    {
        if(sum==0)  return true;
        if(i==0) return (arr[0]==sum);
        if(dp[i][sum]!=-1)  return dp[i][sum];
        bool notTake=solve(arr,sum,i-1,dp);
        bool take=false;
        if(sum>=arr[i])
            take=solve(arr,sum-arr[i],i-1,dp);
        return dp[i][sum]=take||notTake;
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(sum+1,-1));
        return solve(arr,sum,n-1,dp);
    }
};

//BRUTE:
class Solution {
  public:
    bool solve(vector<int>&arr,int sum,int i)
    {
        if(sum==0)  return true;
        if(i==0) return (arr[0]==sum);
        bool notTake=solve(arr,sum,i-1);
        bool take=false;
        if(sum>=arr[i])
            take=solve(arr,sum-arr[i],i-1);
        return take||notTake;
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n=arr.size();
        return solve(arr,sum,n-1);
    }
};