//REFER TO LIS CODE
//MOST OPTIMAL:
class Solution {
  public:
    int LongestBitonicSequence(int n, vector<int> &arr) {
        vector<int>dp1(n,1);
        vector<int>dp2(n,1);
        //filling dp1
        for(int i=0;i<n;i++)
        {
            for(int prev=0;prev<i;prev++)
            {
                if(arr[prev]<arr[i])
                    dp1[i]=max(dp1[i],1+dp1[prev]);
            }
        }
        //filling dp2
        for(int i=n-1;i>=0;i--)
        {
            for(int prev=n-1;prev>i;prev--)
            {
                if(arr[prev]<arr[i])
                    dp2[i]=max(dp2[i],1+dp2[prev]);
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++)
        {
            if(dp1[i]>1 && dp2[i]>1)
                maxi=max(maxi, dp1[i]+dp2[i]-1);
        }
        return maxi;
    }
};

//BRUTE:
