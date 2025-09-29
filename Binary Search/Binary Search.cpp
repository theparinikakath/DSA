class Solution {
public:
    int search(vector<int>& arr, int x) { 
        int n=arr.size();
            int low=0,high=n-1;
            while(low<=high)
            {
                int mid=(low+high)/2;
                if(x>arr[mid])
                    low=mid+1;
                else if(x<arr[mid])
                    high=mid-1;
                else
                    return mid;
            }
        return -1;
    }
};