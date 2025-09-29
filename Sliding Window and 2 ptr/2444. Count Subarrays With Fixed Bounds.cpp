//OPTIMAL:
class Solution {
public:
    long long countSubarrays(vector<int>& arr, int x, int y) {
        int n=arr.size();
        long long c=0;
        int mini=-1,maxi=-1,badIndex=-1;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==x)
                mini=i;
            if(arr[i]==y)
                maxi=i;
            if(arr[i]<x || arr[i]>y)
                badIndex=i;
            c=c+max(0,min(mini,maxi)-badIndex);//cos bcs of badIndex c can go -ve
        }
        return c;
    }
};

//BRUTE: O(N**2) time --TLE
class Solution {
public:
    long long countSubarrays(vector<int>& arr, int x, int y) {
        int n=arr.size();
        long long c=0;
        for(int i=0;i<n;i++)
        {
            int mini=arr[i],maxi=arr[i];
            for(int j=i;j<n;j++)
            {
                if(arr[j]>maxi) maxi=arr[j];
                if(arr[j]<mini) mini=arr[j];
                if(mini==x && maxi==y)
                    c++;
            }
        }
        return c;
    }
};