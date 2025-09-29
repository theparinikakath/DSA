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
    bool canPartition(vector<int>& arr) {
        int n=arr.size();
        int totalSum=0;
        for(int i=0;i<n;i++)
            totalSum+=arr[i];
        if(totalSum%2!=0)   return false;
        int sum=totalSum/2;
        return isSubsetSum(arr,sum);
    }
};

//OPTIMAL:
class Solution {
public:
    bool canPartition(vector<int>& arr) 
    {
        int n=arr.size();
        int total=0;
        for(int i=0;i<n;i++)
            total+=arr[i];
        if(total%2==1)    return false;

        vector<vector<bool>>dp(n+1,vector<bool>(total+1,0));

        for(int i=0;i<n;i++)
            dp[i][0]=true; //sum=0 is always true

        for(int i=n-1;i>=0;i--)
        {
            for(int sum=1;sum<=total/2;sum++)
            {
                bool notTake=dp[i+1][sum];
                bool take=false;
                if(sum>=arr[i])
                    take=dp[i+1][sum-arr[i]];
                    
                dp[i][sum]=take||notTake;
            }
        }
        return dp[0][total/2];
    }
};

//BETTER:
class Solution {
public:
    bool solve(vector<int>& arr, int sum,int i,vector<vector<int>>& dp)
    {
        int n=arr.size();
        
        if(i>=n)    return 0;
        if(sum==0)  return true;
        if(dp[i][sum]!=-1)  return dp[i][sum];
        
        bool notTake=solve(arr,sum,i+1,dp);
        bool take=false;
        if(sum>=arr[i])
            take=solve(arr,sum-arr[i],i+1,dp);
            
        return dp[i][sum]=take||notTake;
    }
    bool canPartition(vector<int>& arr) 
    {
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++)
            sum+=arr[i];
        if(sum%2==1)    return false;

        vector<vector<int>>dp(n,vector<int>(sum+1,-1));
        return solve(arr,sum/2,0,dp);
    }
};

//BRUTE: TLE
class Solution {
public:
    bool solve(vector<int>& arr, int sum,int i)
    {
        int n=arr.size();
        
        if(i>=n)    return 0;
        if(sum==0)  return true;
        
        bool notTake=solve(arr,sum,i+1);
        bool take=false;
        if(sum>=arr[i])
            take=solve(arr,sum-arr[i],i+1);
            
        return take||notTake;
    }
    bool canPartition(vector<int>& arr) 
    {
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++)
            sum+=arr[i];
        if(sum%2==1)    return false;
        return solve(arr,sum/2,0);
    }
};