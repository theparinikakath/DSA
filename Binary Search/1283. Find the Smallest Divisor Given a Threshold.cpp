#include <cmath>
class Solution {
public:
    int divide(vector<int>& arr, int mid)
    {
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=ceil((double)arr[i]/mid);
        }
        return sum;
    }
    int smallestDivisor(vector<int>& arr, int k) 
    {
        int n=arr.size();
        int start=1;
        int end=*max_element(arr.begin(),arr.end());
        int ans=0;

        while(start<=end)
        {
            int mid=start+(end-start)/2;
            int sum=divide(arr,mid);
            if(sum<=k)
            {
                ans=mid;
                end=mid-1;
            }
            else    start=mid+1;
        }
        return ans;
    }
};