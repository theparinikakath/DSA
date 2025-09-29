//REFER TO LIS CODE (DP-42)
//Time: O(n2*length of strings)
//Space: O(n)
class Solution {
public:
    bool compareString(string& a,string& b)
    {
        if(a.size()!=b.size()+1)  return false;
        int i=0,j=0;
        while(i<a.size())
        {
            if(j<b.size() && a[i]==b[j]){
                i++;
                j++;
            }
            else
                i++;
        }
        if(i==a.size() && j==b.size())
            return true;
        return false;
    }
    static bool comp(string a,string b)
    {
        return a.size()<b.size();
    }
    int longestStrChain(vector<string>& arr) {
        int n=arr.size();
        //sort because its not asked we have to take in a particular order like subseq
        //we can take in any order thats max
        sort(arr.begin(),arr.end(),comp);
        vector<int>dp(n,1);
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            for(int prev=0;prev<i;prev++)
            {
                if(compareString(arr[i],arr[prev]))
                {
                    dp[i]=max(dp[i],1+dp[prev]);
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};