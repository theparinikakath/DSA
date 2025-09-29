class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int res=0,sum=0;
        int oddCount=0,evenCount=1;//because an empty prefix is even
        const int mod=1e9+7;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum%2==0)
            {
                evenCount++;
                res=(res+oddCount)%mod;
            }
            else{
                oddCount++;
                res=(res+evenCount)%mod;
            }
        }
        return res;
    }
};