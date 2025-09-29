class Solution {
  public:
    // Function to find the sum of contiguous subarray with maximum sum.
    int maxSubarraySum(vector<int> &arr) {
        // code here...
        //BRUTE
        // int n=arr.size();
        // int maxsum=INT_MIN;
        // for(int start=0;start<n;start++)
        // {
        //     int sum=0;
        //     for(int end=start;end<n;end++)
        //     {
        //         sum=sum+arr[end];
        //         maxsum=max(maxsum,sum);
        //     }
        // }
        // return maxsum;
        
        //OPTIMAL
        int n=arr.size();
        int maxsum=INT_MIN;
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            maxsum=max(maxsum,sum);
            if(sum<0)
            {
                sum=0;
            }
        }
        return maxsum;
    }
};