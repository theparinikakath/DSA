//MOST OPTIMAL:
class Solution {
public:
    int change(int amount, vector<int>& arr) {
        int n=arr.size();
        vector<int>prev(amount+1,0);
        vector<int>curr(amount+1,0);
        //filling the first row
        for(int i=0;i<=amount;i++)
        {
            if(i%arr[0]==0)
                curr[i]=1;//no of ways not no of times if it was no of times then wud have been i/arr[0]
            else
                curr[i]=0;
        }
        prev=curr;
        //filling the other boxes after first row
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=amount;j++)
            {
                long long take=0;
                if(arr[i]<=j)
                    take=curr[j-arr[i]];
                long long notTake=prev[j];
                curr[j]=take+notTake;
            }
            prev=curr;
        }
        return curr[amount];
    }
};

//OPTIMAL: GIVING ERROR OF LONG LONG AND INT CONVERSION

//BETTER:
class Solution {
public:
    int coins(vector<int>&arr,int amount,int n,int i,vector<vector<int>>&dp)
    {
        if(i>=n)    return 0;
        if(amount==0)   return 1;
        if(dp[i][amount]!=-1)   return dp[i][amount];
        int take=0;
        if(arr[i]<=amount)
            take=coins(arr,amount-arr[i],n,i,dp);
        int notTake=coins(arr,amount,n,i+1,dp);
        return dp[i][amount]=take+notTake;
    }
    int change(int amount, vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return coins(arr,amount,n,0,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    int coins(vector<int>&arr,int amount,int n,int i)
    {
        if(i>=n)    return 0;
        if(amount==0)   return 1;
        int take=0;
        if(arr[i]<=amount)
            take=coins(arr,amount-arr[i],n,i);
        int notTake=coins(arr,amount,n,i+1);
        return take+notTake;
    }
    int change(int amount, vector<int>& arr) {
        int n=arr.size();
        return coins(arr,amount,n,0);
    }
};