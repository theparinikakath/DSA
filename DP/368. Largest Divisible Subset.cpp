//SAME AS LIS DP-41
//OPTIMAL:
class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& arr) {
        int n=arr.size();
        vector<int>dp(n,1),hash(n);
        sort(arr.begin(),arr.end());
        int maxi=1;
        int lastIndex=0;
        for(int i=0;i<n;i++)
        {
            hash[i]=i;//store the indices in this array
            for(int prev=0;prev<i;prev++)
            {
                if(arr[i]%arr[prev]==0 && 1+dp[prev]>dp[i])
                {
                    dp[i]=1+dp[prev];
                    hash[i]=prev;//store the prev index then
                }
            }
            if(dp[i]>maxi)
            {
                maxi=dp[i];
                lastIndex=i;
            }
        }
        vector<int> ans;
        ans.push_back(arr[lastIndex]);
        while(hash[lastIndex]!=lastIndex)
        {
            lastIndex=hash[lastIndex];
            ans.push_back(arr[lastIndex]);
        }
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};

//BETTER:


//BRUTE:
class Solution {
public:
    vector<int>res;
    void solve(vector<int>& arr,int n,int index,vector<int>&ans)
    {
        if(ans.size()>res.size())   res=ans;
        for(int i=index;i<n;i++)
        {
            if(ans.empty()||arr[i]%ans.back()==0){
                ans.push_back(arr[i]);//take
                solve(arr,n,i+1,ans);
                ans.pop_back();//notTake
            }
        }
    }
    vector<int> largestDivisibleSubset(vector<int>& arr) {
        int n=arr.size();
        vector<int>ans;
        sort(arr.begin(),arr.end());
        solve(arr,n,0,ans);
        return res;
    }
};