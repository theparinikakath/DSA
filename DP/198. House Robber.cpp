//OPTIMAL:
class Solution {
public:
    int rob(vector<int>& arr) {
        int n=arr.size();
        int prev=arr[0],prev2=0;
        for(int i=1;i<n;i++)
        {
            int left=prev2+arr[i];
            int right=prev;
            int curr=max(left,right);
            prev2=prev;
            prev=curr;
        }
        return prev;
    }
};

//BETTER:
class Solution {
public:
    int solve(int i,vector<int>& arr,vector<int>& dp)
    {
        int n=arr.size();
        if(i>=n)    return 0;

        if(dp[i]!=-1)   return dp[i];

        int notTake=solve(i+1,arr,dp);
        int take=arr[i]+solve(i+2,arr,dp);

        return dp[i]=max(take,notTake);
    }
    int rob(vector<int>& arr) {
        int n=arr.size();
        vector<int> dp(n+1,-1);
        return solve(0,arr,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int solve(int i,vector<int>& arr)
    {
        int n=arr.size();
        if(i>=n)    return 0;
        int notTake=solve(i+1,arr);
        int take=arr[i]+solve(i+2,arr);

        return max(take,notTake);
    }
    int rob(vector<int>& arr) {
        int n=arr.size();
        return solve(0,arr);
    }
};
