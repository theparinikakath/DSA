#include <vector>
#include <cmath>
class Solution {
public:
    long long gridGame(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();
        if(m<2) return 0;
        long long bottomSum=0;
        long long minSum=LONG_MAX;
        long long topSum=accumulate(arr[0].begin(),arr[0].end(),0LL);
        for(int pp=0;pp<m;pp++)//pp-partition prefix
        {
            topSum=topSum-arr[0][pp];
            minSum=min(minSum,max(topSum,bottomSum));
            bottomSum=bottomSum+arr[1][pp];
        }
        return minSum;
    }
};