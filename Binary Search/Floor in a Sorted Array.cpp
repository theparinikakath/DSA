class Solution {
  public:

    int findFloor(vector<int>& arr, int k) {

        // Your code here
        int n=arr.size();
        int low=0,high=n-1;
        int ans=-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]>k)
            {
                high=mid-1;
            }
            else if(arr[mid]<k)
            {
                ans=mid;
                low=mid+1;
            }
            else//arr[mid]==k
            {
                return mid;
            }
        }
        return ans;
        
        // int n=arr.size();
        // for(int i=0;i<n;i++)
        // {
        //     if(arr[i]>k)
        //     {
        //         return i-1;
        //     }
                
        // }
        // return -1;
    }
};