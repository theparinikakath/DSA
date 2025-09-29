//OPTIMAL SLIDING WINDOW O(n) Time
class Solution {
public:
    int minimumRecolors(string arr, int k) {
        int n=arr.size();
        int count=0,mini=0;
        for(int i=0;i<k;i++)
        {
            if(arr[i]=='W') count++;
        }
        mini=count;//the minimum no of operations needed to achieve consecutive blacks
        //now slide the window by one one element and see if its black or white
        for(int left=1,right=k;right<n;left++,right++)
        {
            if(arr[right]=='W')     count++;
            if(arr[left-1]=='W')    count--; //remove the element from window to achieve min recoloring count
            mini=min(mini,count);
        }
        return mini;
    }
};

//Sliding window but time complexity = O(n*k)
class Solution {
public:
    int minimumRecolors(string arr, int k) {
        int n=arr.size();
        int count=0,maxCount=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]=='B')     count++;
            else                count=0;
            maxCount=max(maxCount,count);//no of consecutive blacks
        }
        count=0;//reset
        if(maxCount>=k)     return 0;
        //now for min operations take window of size k
        int left=0,right=k-1,mini=INT_MAX;
        while(right<n)
        {
            for(int i=left;i<=right;i++)
            {
                if(arr[i]=='W')
                {
                    count++;
                }
            }
            mini=min(count,mini);
            left++;
            right++;
            count=0;
        }
        return mini;
    }
};

//BRUTE - USING QUEUE