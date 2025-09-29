class Solution {
public:
    int dp[20001][4];
    //to calc sum of left over indices of the array
    int helper(vector<int>&prefix,int i,int count, int k)
    {
        int n=prefix.size();
        if(count<=0)    return 0;
        if(i>=n)    return INT_MIN;
        if(dp[i][count]!=-1)    return dp[i][count];
        int take=prefix[i]+helper(prefix,i+k,count-1,k);
        int notTake=helper(prefix,i+1,count,k);
        return dp[i][count]=max(take,notTake);
    }
    //to take decision on taking/not taking the index
    void solve(vector<int>&prefix,int i,int count, int k,vector<int>&ans)
    {
        int n=prefix.size();
        if(count<=0)    return;
        if(i>=n)    return;
        
        int take=prefix[i]+helper(prefix,i+k,count-1,k);
        int notTake=helper(prefix,i+1,count,k);
        if(take>=notTake){//also take equal case for lexogr smallest index
            ans.push_back(i);
            solve(prefix,i+k,count-1,k,ans);
        }
        else    solve(prefix,i+1,count,k,ans);
    }
    vector<int> maxSumOfThreeSubarrays(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int>prefix;//to store sums of k ele at each index
        int i=0,j=0,currSum=0;
        while(j<n)
        {
            currSum+=arr[j];
            if(j-i+1==k)
            {
                prefix.push_back(currSum);
                currSum-=arr[i];
                i++;
            }
            j++;
        }
        memset(dp, -1, sizeof(dp));
        vector<int>ans;
        solve(prefix,0,3,k,ans);
        return ans; 
    }
};