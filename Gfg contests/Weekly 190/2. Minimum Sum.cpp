#include <vector>
class Solution {
  public:
    long long minimumSum(vector<int>& arr, vector<int>& change, int k) {
        // code here
        int n=arr.size();
        vector<int>d(n);
        for(int i=0;i<n;i++)
        {
            d[i]=change[i]-arr[i];
        }
        sort(d.begin(),d.end());
        long long sum=accumulate(arr.begin(),arr.end(),0LL); //0 Long Long
        for(int i=0;i<k;i++)
        {
            sum+=d[i];
        }
        return sum;
    }
};