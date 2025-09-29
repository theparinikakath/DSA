class Solution {
public:
    int power(int base,int expo,int mod)
    {
        long long res=1;
        long long b=base;
        while(expo>0)
        {
            if(expo%2==1)
            {
                res=(res*b)%mod;
                expo--;
            }
            else //if even
            {
                b=(b*b)%mod;
                expo=expo/2;
            }
        }
        return res;
    }
    int numSubseq(vector<int>& arr, int k) 
    {
        int n=arr.size();
        int left=0,right=n-1;
        int count=0;
        sort(arr.begin(),arr.end());

        const int mod=1e9+7;

        while(left<=right)
        {
            if(arr[left]+arr[right]<=k)
            {
                count=(count+(power(2,right-left,mod))%mod)%mod;
                left++;
            }
            else    right--;
        }
        return count;
    }
};