class Solution {
public:
    int searchInsert(vector<int>& arr, int k) {
        int n=arr.size();
        int ans=0;
        int low=0,high=n-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]==k)
            {
                ans=mid;
                return mid;
            }
            else if(arr[mid]<k)
            {
                low=mid+1;
                ans=mid+1;
            }
            else //if arr[mid]>k
            {
                high=mid-1;
                //ans=mid-1;
            }
        }
        return ans;
    }
};