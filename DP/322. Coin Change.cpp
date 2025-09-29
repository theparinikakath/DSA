//MOST OPTIMAL:
class Solution {
public:
    int coinChange(vector<int>& arr, int amount) {
        int n=arr.size();
        vector<int>prev(amount+1,0);
        vector<int>curr(amount+1,0);
        //fill the first row
        for(int i=0;i<=amount;i++)
        {
            if(i % arr[0]==0)
                curr[i]=i/arr[0];
            else
                curr[i]=1e9;
        }
        prev=curr;
        //filling other boxes other than first row elements
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=amount;j++)
            {
                int take=1e9;
                if(arr[i]<=j)
                    take=1+curr[j-arr[i]];
                int notTake=prev[j];
                curr[j]=min(take,notTake);
            }
            prev=curr;
        }
        int ans=curr[amount];
        if(ans==1e9)    return -1;
        return ans;
    }
};

//OPTIMAL:
class Solution {
public:
    int coinChange(vector<int>& arr, int amount) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,0));
        //fill the first row
        for(int i=0;i<=amount;i++)
        {
            if(i % arr[0]==0)
                dp[0][i]=i/arr[0];
            else
                dp[0][i]=1e9;
        }
        //filling other boxes other than first row elements
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=amount;j++)
            {
                int take=1e9;
                if(arr[i]<=j)
                    take=1+dp[i][j-arr[i]];
                int notTake=dp[i-1][j];
                dp[i][j]=min(take,notTake);
            }
        }
        int ans=dp[n-1][amount];
        if(ans==1e9)    return -1;
        return ans;
    }
};
//dp[i][j] = Minimum number of coins needed to make amount j using first i coins
//dp table is filled by formula:
//dp[i][j]=min(1+dp[i][j−arr[i]],dp[i−1][j])

//BETTER:
class Solution {
public:
    int coins(vector<int>& arr, int amount,int n,int i,vector<vector<int>>&dp)
    {
        int count=0;
        if(amount==0)   return count;
        if(amount!=0 && i>=n)   return 1e9;
        if(dp[i][amount]!=-1)   return dp[i][amount];
        int take=1e9;
        if(arr[i]<=amount)
            take=1+coins(arr,amount-arr[i],n,i,dp);
        int notTake=coins(arr,amount,n,i+1,dp);
        count=min(take,notTake);
        return dp[i][amount]=count;
    }
    int coinChange(vector<int>& arr, int amount) {
        int n=arr.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        int ans= coins(arr,amount,n,0,dp);
        if(ans==1e9)    return -1;
        return ans;
    }
};
//dp[i][j] = Minimum number of coins needed to make amount j using first i coins
//dp table is filled by formula:
//dp[i][j]=min(1+dp[i][j−arr[i]],dp[i−1][j])

//BRUTE: TLE
class Solution {
public:
    int coins(vector<int>& arr, int amount,int n,int i)
    {
        int count=0;
        if(amount==0)   return count;
        if(amount!=0 && i>=n)   return 1e9;
        int take=1e9;
        if(arr[i]<=amount)
            take=1+coins(arr,amount-arr[i],n,i);
        int notTake=coins(arr,amount,n,i+1);
        count=min(take,notTake);
        return count;
        
    }
    int coinChange(vector<int>& arr, int amount) {
        int n=arr.size();
        sort(arr.rbegin(),arr.rend());//in dec order
        int ans= coins(arr,amount,n,0);
        if(ans==1e9)    return -1;
        return ans;
    }
};