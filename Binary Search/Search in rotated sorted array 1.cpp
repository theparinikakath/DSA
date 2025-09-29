class Solution {
public:
    int search(vector<int>& arr, int k) {
        int n=arr.size();
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==k)
            {
               return mid;
            }
            else
            {
                if (arr[low]<=arr[mid]) //--left half is sorted
                { 
                    if(arr[low]<=k && k<=arr[mid])
                    {
                        high=mid-1;
                    }
                    else
                        low=mid+1;
                }
                else //if arr[high]>arr[mid]--right half is sorted
                {
                    if(arr[mid]<=k && arr[high]>=k)
                    {
                        low=mid+1;
                    }
                    else
                        high=mid-1;
                }
            }
        }
        return -1;
    }
};