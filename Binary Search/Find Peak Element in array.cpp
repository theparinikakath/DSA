class Solution {
public:
    int findPeakElement(vector<int>& arr) {
        int n=arr.size();
        if(n==1)
            return 0;
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
                //for last element                      //for first element
            if((mid==n-1 || arr[mid]>arr[mid+1]) && (mid==0||arr[mid]>arr[mid-1]))
                return mid;
            //else---
            if(mid<n-1 && arr[mid]<arr[mid+1])
            {
                //left half maybe sorted but def doesnt contain grtr
                //go to right
                low=mid+1;
            }
            else 
            {
                high=mid-1;
            }
        }
        return -1;
    }
};