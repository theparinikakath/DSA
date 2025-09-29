class Solution{
    public:
    vector<long long int> twoOddNum(long long int arr[], long long int n)  
    {
        long long int xorr = 0;
        for (long long int i = 0; i < n; i++) {
            xorr = xorr ^ arr[i];
        }
        long long int rightmost_set_bit=(xorr&(xorr-1))^xorr;
        long long int x=0,y=0;
        for(int i=0;i<n;i++)
        {
            if((arr[i]&rightmost_set_bit)!=0)
                x=x^arr[i];
            else
                y=y^arr[i];
        }
        
        if (x > y) {
            return {x, y};
        } else {
            return {y, x};
        }
    }
};