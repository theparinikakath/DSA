//MOST OPTIMAL:
class Solution {
  public:
    int minCost(vector<int>& arr) {
        int n=arr.size();
        int prev=0,prev2=0;
        for(int i=1;i<n;i++)
        {
            int right=INT_MAX;
            int left=prev+abs(arr[i]-arr[i-1]);
            if(i>1)
                right=prev2+abs(arr[i]-arr[i-2]);
            int curr=min(left,right);
            prev2=prev;
            prev=curr;
        }
        return prev;
    }
};

//OPTIMAL:
class Solution {
  public:
    int minCost(vector<int>& arr) {
        int n=arr.size();
        vector<int>dp(n,0);
        dp[0]=0;
        for(int i=1;i<n;i++)
        {
            int right=INT_MAX;
            int left=dp[i-1]+abs(arr[i]-arr[i-1]);
            if(i>1)
                right=dp[i-2]+abs(arr[i]-arr[i-2]);
            dp[i]=min(left,right);
        }
        return dp[n-1];
    }
};

//BETTER:
class Solution {
  public:
    int jumps(vector<int>&arr,int i,vector<int>&dp)
    {
        if(i==0)    return 0;
        if(dp[i]!=-1)   return dp[i];
        int right=INT_MAX;
        int left=jumps(arr,i-1,dp)+abs(arr[i]-arr[i-1]);
        if(i>1)
            right=jumps(arr,i-2,dp)+abs(arr[i]-arr[i-2]);
        return dp[i]=min(left,right);
    }
    int minCost(vector<int>& arr) {
        int n=arr.size();
        vector<int>dp(n+1,-1);
        return jumps(arr,n-1,dp);
    }
};

//BRUTE: TLE
class Solution {
  public:
    int jumps(vector<int>&arr,int i)
    {
        if(i==0)    return 0;
        int right=INT_MAX;
        int left=jumps(arr,i-1)+abs(arr[i]-arr[i-1]);
        if(i>1)
            right=jumps(arr,i-2)+abs(arr[i]-arr[i-2]);
        return min(left,right);
    }
    int minCost(vector<int>& arr) {
        int n=arr.size();
        return jumps(arr,n-1);
    }
};