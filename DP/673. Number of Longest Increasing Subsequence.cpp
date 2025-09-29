//MOST OPTIMAL:
class Solution {
public:
    int findNumberOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<int>dp(n,1);
        vector<int>count(n,1);
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            for(int prev=0;prev<i;prev++)
            {
                if(arr[i]>arr[prev] && dp[i]<dp[prev]+1)
                {   //add a new count
                    dp[i]=1+dp[prev];
                    count[i]=count[prev];
                }
                else if(arr[i]>arr[prev] && dp[i]==dp[prev]+1)
                    count[i]+=count[prev]; //inc the curr count to prev
            }
            maxi=max(maxi,dp[i]);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(dp[i]==maxi)
                ans+=count[i];//count how many LISs have highest & same no of subseq
        }
        return ans;
    }
};