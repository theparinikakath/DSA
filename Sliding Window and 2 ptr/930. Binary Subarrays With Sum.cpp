class Solution {
public:
    int lessThanEqualTo(vector<int>& arr, int k)
    {
        int n=arr.size();
        int i=0,j=0,c=0,sum=0;
        while(j<n)
        {
            sum+=arr[j];
            while(sum>k){
                sum=sum-arr[i];
                i++;
            }
            c+=j-i+1;
            j++;
        }
        return c;
    }
    int exactlyEqualToOneLesser(vector<int>& arr, int k)
    {
        if(k<0) return 0;//if k-1=0-1=-1 then its invalid
        int n=arr.size();
        int i=0,j=0,c=0,sum=0;
        while(j<n)
        {
            sum+=arr[j];
            while(sum>k){
                sum=sum-arr[i];
                i++;
            }
            c+=j-i+1;
            j++;
        }
        return c;
    }
    int numSubarraysWithSum(vector<int>& arr, int k) {
        int ans=lessThanEqualTo(arr,k)-exactlyEqualToOneLesser(arr,k-1);
        return ans;
    }
};
/*maths behind it:
A subarray with exact sum k will be included in the first count (≤ k)

But not in the second (≤ k-1)

So their difference gives subarrays with sum exactly k
*/