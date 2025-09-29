//OPTIMAL: BINARY SEARCH O(log n) time
class Solution {
public:
    int lowerBound(vector<int>arr,int x)
    {
        int n=arr.size();
        int s=0,e=n-1,ans=n;
        while(s<=e)
        {
            int mid=s+(e-s)/2;            //same as (s+e)/2
            if(arr[mid]>=x){
                ans=mid;
                e=mid-1;
            }
            else    s=mid+1;
        }
        return ans;//returning the index of lower bound
    }
    int maximumCount(vector<int>& arr) {
        int n=arr.size();
        int neg=lowerBound(arr,0);
        int pos=n-lowerBound(arr,1);
        return max(pos,neg);
    }
};

//BRUTE: O(N) Time
class Solution {
public:
    int maximumCount(vector<int>& arr) {
        int n=arr.size();
        int pos=0,neg=0,zero=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<0)
                neg++;
            else if(arr[i]==0)
                zero++;
            else if(arr[i]>0)
                break;
        }
        pos=n-neg-zero;
        return max(pos,neg);
    }
};