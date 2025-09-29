//MOST OPTIMAL:
class Solution {
  public:
    int perfectSum(vector<int>& arr, int target) {
        int n=arr.size();
        vector<int>prev(target+1,0);
        vector<int>curr(target+1,0);
        for(int i=0;i<n;i++)
        {
            curr[0]=1;//if target==0 then we shud include 0 times every element so there is exactly 1 way
        }
        if(arr[0] == 0) curr[0] = 2;  // {} and {0}
        else if(arr[0]<=target)  curr[arr[0]]=1;
        prev=curr;
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=target;j++)
            {
                int notTake=prev[j];
                int take=0;
                if(arr[i]<=j)
                    take=prev[j-arr[i]];
                curr[j]=take+notTake;
            }
            prev=curr;
        }
        return prev[target];
    }
};
// test case:
// 28 4 3 27 0 24 26
// 24
// 0 10 0
// 0

//OPTIMAL:
class Solution {
  public:
    int perfectSum(vector<int>& arr, int target) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(target+1,0));
        for(int i=0;i<n;i++)
        {
            dp[i][0]=1;//if target==0 then we shud include 0 times every element so there is exactly 1 way
        }
        if(arr[0] == 0) dp[0][0] = 2;  // {} and {0}
        else if(arr[0]<=target)  dp[0][arr[0]]=1;
        
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=target;j++)
            {
                int notTake=dp[i-1][j];
                int take=0;
                if(arr[i]<=j)
                    take=dp[i-1][j-arr[i]];
                dp[i][j]=take+notTake;
            }
        }
        return dp[n-1][target];
    }
};

//BETTER:
class Solution {
  public:
    int solve(vector<int>& arr, int target,int i,vector<vector<int>>&dp)
    {
        if(i<0) return 0;
        if(i==0)
        {
            if(arr[0]==0 && target==0) return 2;//take+notTake
            if(arr[0]==target || target==0) return 1;
        }
        if(dp[i][target]!=-1)   return dp[i][target];
        int notTake=solve(arr,target,i-1,dp);
        int take=0;
        if(arr[i]<=target)
            take=solve(arr,target-arr[i],i-1,dp);
        return dp[i][target]=take+notTake;
    }
    int perfectSum(vector<int>& arr, int target) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        return solve(arr,target,n-1,dp);
    }
};

//BRUTE:
class Solution {
  public:
    int solve(vector<int>& arr, int target,int i)
    {
        if(i<0) return 0;
        if(i==0)
        {
            if(arr[0]==0 && target==0) return 2;//take+notTake
            if(arr[0]==target || target==0) return 1;
        }
        int notTake=solve(arr,target,i-1);
        int take=0;
        if(arr[i]<=target)
            take=solve(arr,target-arr[i],i-1);
        return take+notTake;
    }
    int perfectSum(vector<int>& arr, int target) {
        int n=arr.size();
        return solve(arr,target,n-1);
    }
};
// test case:
// 28 4 3 27 0 24 26
// 24