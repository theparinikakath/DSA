class Solution {
public:
    int findMin(vector<int>& arr) {
        int n = arr.size();
        int ans=INT_MAX;
        int low = 0, high = n - 1;
        while (low <= high) 
        {
            int mid=(low+high)/2;
            if(arr[low]<=arr[mid]) //for 2 element arrays = sign is important like [2,1]
            {
                //left is sorted
                ans=min(ans,arr[low]);
                low=mid+1;
            }
            else //if arr[high]>arr[mid]
            { //right half is sorted
                ans=min(ans,arr[mid]);
                high=mid-1;
            }
        }
        if(ans!=INT_MAX)
            return ans;
        else 
            return -1;
    }
};
