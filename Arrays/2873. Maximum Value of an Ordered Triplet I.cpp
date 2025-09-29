//OPTIMAL: smj ni aaya but see function as:
class Solution {
public:
    long long maximumTripletValue(vector<int>& arr) {
        int n=arr.size();
        long long maxi=0;
        int maxDiff=0,leftMax=0;
        for(int i=0;i<n;i++)
        {
            maxi=max(maxi,(long long)maxDiff*arr[i]);
            maxDiff=max(maxDiff,leftMax-arr[i]);
            leftMax=max(leftMax,arr[i]);
        }
        return maxi;
    }
};

//BETTER : USES EXTRA SPACE OF O(N)
class Solution {
public:
    long long maximumTripletValue(vector<int>& arr) {
        int n=arr.size();
        long long maxi=0;
        vector<int>rightMax(n,0);
        rightMax[n-1]=arr[n-1];
        for(int i=n-2;i>0;i--)
            rightMax[i]=max(arr[i],rightMax[i+1]);
        int leftMax=arr[0];
        for(int j=1;j<n-1;j++)
        {
            long long triplet=(long long)(leftMax-arr[j])*rightMax[j+1];
            maxi=max(maxi,triplet);
            leftMax=max(leftMax,arr[j]);
        }
        return maxi;
    }
};

//BRUTE:
class Solution {
public:
    long long maximumTripletValue(vector<int>& arr) {
        int n=arr.size();
        long long maxi=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    if(i<j && j<k)
                        maxi=max(maxi,(long long)(arr[i]-arr[j])*arr[k]);
                }
            }
        }
        return maxi;
    }
};