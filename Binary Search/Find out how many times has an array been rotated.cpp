class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Code Here
        int n = arr.size();
        int i=0;
        int ans=INT_MAX;
        int low = 0, high = n - 1;
        while (low <= high) 
        {
            int mid=(low+high)/2;
            if(arr[low]<=arr[mid]) //for 2 element arrays = sign is important like [2,1]
            {
                //left is sorted
                if(ans>arr[low])
                {
                    ans=arr[low];
                    i=low;
                }
                low=mid+1;
            }
            else //if arr[high]>arr[mid]
            { //right half is sorted
                if(ans>arr[mid])
                {
                    ans=arr[mid];
                    i=mid;
                }
                high=mid-1;
            }
        }
        if(ans!=INT_MAX)
            return i;
        else 
            return -1;
    }
};