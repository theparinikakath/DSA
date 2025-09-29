class Solution {
  public:
    int kthMissing(vector<int> &arr, int k) {
        // Your code goes here
        int n=arr.size();
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            int missing=arr[mid]-(mid+1);
            if(missing<k)
                low=mid+1;
            else
                high=mid-1;
        }
        return low+k;
        //or return high+1+k and high+1=low 
        
        // int n=arr.size();
        // for(int i=0;i<n;i++)
        // {
        //     if(arr[i]<=k)
        //         k++;
        //     else
        //         return k;
        // }
    }
};