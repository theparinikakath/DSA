//OPTIMAL
#include <cmath>
#include <bits/stdc++.h>
class Solution {
public:
    long long calculateTotalHours(vector<int>& v, int hourly) {
        long long totalH = 0;
        int n = v.size();
        // find total hours:
        for (int i = 0; i < n; i++) {
            totalH += (long long)std::ceil((double)(v[i]) / (double)(hourly));
        }
        return totalH;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = 0;
        // TO CALC MAXIMUM VALUE OF PILES ARRAY
        //  BECAUSE ANS LIES BW 1 AND THAT MAX VALUE
        for (int i = 0; i < piles.size(); i++) {
            n = max(n, piles[i]);
        }
        int low=1,high=n;
        int ans=INT_MAX;
        while(low<=high)
        {
            int mid=low + (high - low) / 2;
            long long totalHours=calculateTotalHours(piles,mid);
            if(totalHours<=h)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
    }
};


//BRUTE
// TO FIND K
    int calculateTotalHours(vector<int>& v, int hourly) {
        int totalH = 0;
        int n = v.size();
        // find total hours:
        for (int i = 0; i < n; i++) {
            totalH += ceil((double)(v[i]) / (double)(hourly));
        }
        return totalH;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = INT_MIN;
        // TO CALC MAXIMUM VALUE OF PILES ARRAY
        //  BECAUSE ANS LIES BW 1 AND THAT MAX VALUE
        for (int i = 0; i < piles.size(); i++) {
            n = max(n, piles[i]);
        }
        // TO FIND K
        for (int i = 1; i <= n; i++) {
            int reqTime = calculateTotalHours(piles, i);
            if (reqTime <= h) {
                return i;
            }
        }
        return 0;
    }