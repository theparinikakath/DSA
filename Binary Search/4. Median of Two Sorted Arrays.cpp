//OPTIMAL:
class Solution {
public:
    double findMedianSortedArrays(vector<int>& arr, vector<int>& brr) 
    {
        int n1=arr.size();
        int n2=brr.size();
        if(n1>n2) return findMedianSortedArrays(brr,arr); //hardcoding

        int n=n1+n2; 

        int left=(n1+n2+1)/2;
        int start=0,end=n1;
        while(start<=end)
        {
            int mid1= start+(end-start)/2;
            int mid2= left-mid1;
            int l1=INT_MIN, l2=INT_MIN;
            int r1=INT_MAX, r2=INT_MAX;

            if(mid1<n1)     r1=arr[mid1]; //just chking if those ele index exist in arr/brr
            if(mid2<n2)     r2=brr[mid2];

            if(mid1-1>=0)   l1=arr[mid1-1];
            if(mid2-1>=0)   l2=brr[mid2-1];

            if(l1<=r2 && l2<=r1)
            {
                if(n%2==0)
                    return (max(l1,l2)+min(r1,r2))/2.0;
                else
                    return max(l1,l2);
            }
            else if(l1>r2)
                end=mid1-1;
            else
                start=mid1+1;
        }
        return -1;
    }
};

//BETTER: Same time as brute but space optimised
just optimise the space dont take up an extra array fill it
using mid1,mid2 and then chking if (n+m) is odd then return mid1
or if its even return (mid1+mid2)/2 

//BRUTE:
class Solution {
public:
    double findMedianSortedArrays(vector<int>& arr, vector<int>& brr) 
    {
        int n=arr.size(),m=brr.size();
        vector<int>both(n+m,0);
        int index=0;
        int left=0,right=0;
        while(left<n && right<m)
        {
            if(arr[left]<=brr[right])
            {
                both[index]=arr[left];
                left++;
                index++;
            }
            else
            {
                both[index]=brr[right];
                right++;
                index++;
            }
        }
        while(left<n)
        {
            both[index]=arr[left];
            left++;
            index++;
        }
        while(right<m)
        {
            both[index]=brr[right];
            right++;
            index++;
        }
        double mid=0;
        if((n+m)%2==1) //odd
            mid=both[(n+m)/2];
        else //even
        {
            int mid1=both[(n+m)/2];
            int mid2=both[(n+m)/2-1];
            mid=(mid1+mid2)/2.0;
        }
        return mid;
    }
};