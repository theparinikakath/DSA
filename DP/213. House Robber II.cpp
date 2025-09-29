class Solution {
public:
    int solve(vector<int>& arr,int s,int e)
    {
        int n=arr.size();
        if(s>e) return 0;
        int prev=arr[s],prev2=0;
        for(int i=s+1;i<=e;i++)
        {
            int left=prev2+arr[i];
            int right=prev;
            int curr=max(left,right);
            prev2=prev;
            prev=curr;
        }
        return prev;
    }
    int rob(vector<int>& arr) {
        int n=arr.size();
        if(n==1)    return arr[0];
        return max(solve(arr,0,n-2),solve(arr,1,n-1));
    }
};

//BETTER:
class Solution {
public:
    int solve(int i,int n,vector<int>& arr,vector<int>& dp)
    {
        if(i>=n)    return 0;

        if(dp[i]!=-1)   return dp[i];

        int notTake=solve(i+1,n,arr,dp);
        int take=arr[i]+solve(i+2,n,arr,dp);

        return dp[i]=max(take,notTake);
    }
    int rob(vector<int>& arr) {
        int n=arr.size();
        if(n==1)    return arr[0];

        vector<int> dp1(n+1,-1);
        vector<int> dp2(n+1,-1);
        return max(solve(0,n-1,arr,dp1),solve(1,n,arr,dp2));
    }
};