class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& arr, int k) {
        int n=arr.size();
        int left=0,right=0;
        long long sum=1,c=0;
        while(right<n)
        {
            sum*=arr[right];
            while(left<=right && sum>=k)
            {
                sum/=arr[left];
                left++;
            }
            c+=right-left+1;//count the whole valid window
            right++;
        }
        return c;
    }
};