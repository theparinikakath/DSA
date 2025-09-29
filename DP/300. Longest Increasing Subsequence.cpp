//SIMPLEST SOLN : WILL GIVE TLE IN SOME - REQUIRED WHEN PRINTING THE LIS IS REQUIRED
class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<int>dp(n,1);
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            for(int prev=0;prev<i;prev++)
            {
                if(arr[i]>arr[prev])
                {
                    dp[i]=max(dp[i],1+dp[prev]);
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};

//MOST OPTIMAL - Tabulation - space optimised - O(n) space and O(n^2) time
class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<int>curr(n+1,0),next(n+1,0);
        for(int index=n-1;index>=0;index--)
        {
            for(int prev=index-1;prev>=-1;prev--)
            {
                int len=0+next[prev+1];//not take
                if(prev==-1 || arr[index]>arr[prev])
                    len=max(len,1+next[index+1]);//take
                
                curr[prev+1]=len;//memoization
            }
            next=curr;
        }
        return next[-1+1];//or curr - anyone cos both r same
    }
};
//vector<vector<int>>dp(n,vector<int>(n+1,-1));
//[[-1],[-1],[-1],.....] : index 1 to n-1 total n elements 

//OPTIMAL - Tabulation - O(n^2) space
class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int index=n-1;index>=0;index--)
        {
            for(int prev=index-1;prev>=-1;prev--)
            {
                int len=0+dp[index+1][prev+1];//not take
                if(prev==-1 || arr[index]>arr[prev])
                    len=max(len,1+dp[index+1][index+1]);//take
                
                dp[index][prev+1]=len;//memoization
            }
        }
        return dp[0][-1+1];
    }
};
//vector<vector<int>>dp(n,vector<int>(n+1,-1));
//[[-1],[-1],[-1],.....] : index 1 to n-1 total n elements 

//BETTER - MEMOIZATION -- TLE
class Solution {
public:
    int length(vector<int>&arr,int index,int prev,vector<vector<int>>&dp)
    {
        int n=arr.size();
        if(index==n)    return 0;
        if(dp[index][prev+1]!=-1)     return dp[index][prev+1];
        int len=0+length(arr,index+1,prev,dp);//not take
        if(prev==-1 || arr[index]>arr[prev])
            len=max(len,1+length(arr,index+1,index,dp));//take
        
        return len;
    }
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(n+1,-1));
        return length(arr,0,-1,dp);
    }
};
//vector<vector<int>>dp(n,vector<int>(n+1,-1));
//[[-1],[-1],[-1],.....] : index 1 to n-1 total n elements 

//BRUTE: Recursion - TLE
class Solution {
public:
    int length(vector<int>&arr,int index,int prev)
    {
        int n=arr.size();
        if(index==n)    return 0;
        int len=0+length(arr,index+1,prev);//not take
        if(prev==-1 || arr[index]>arr[prev])
            len=max(len,1+length(arr,index+1,index));//take
        
        return len;
    }
    int lengthOfLIS(vector<int>& arr) {
        return length(arr,0,-1);
    }
};