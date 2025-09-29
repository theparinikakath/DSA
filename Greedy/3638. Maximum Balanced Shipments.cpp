class Solution {
public:
    int maxBalancedShipments(vector<int>& arr) 
    {
        int n=arr.size();
        int c=0;
        int maxi=arr[0];
        for(int right=1;right<n;right++)
        {
            maxi=max(maxi,arr[right]);
            if(arr[right]<maxi)
            {
                c++;
                if(right+1<n)
                    maxi=arr[right+1];
            }
        }
        return c;
    }
};