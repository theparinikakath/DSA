//Understand the problem below
class Solution {
public:
    int possibleSubarray(int mid,vector<int>& arr, int k)
    {
        int sum=0,count=1,maxi=0;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            if(sum+arr[i]>mid)
            {
                maxi=max(sum,maxi);
                sum=arr[i];
                count++;
            }
            else
                sum+=arr[i];
        }
        if(count<=k)    return maxi;
        else return -1;
    }
    int splitArray(vector<int>& arr, int k) 
    {
        int n=arr.size();
        int start=*max_element(arr.begin(),arr.end());
        int end=0;
        for(int i=0;i<n;i++)
            end+=arr[i];

        int ans=0;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            int val=possibleSubarray(mid,arr,k);
            if(val>-1)
            {
                ans=mid;
                end=mid-1;
            }
            else    start=mid+1;
        }
        return ans;
    }
};
/*
REAL LIFE EXAMPLE SITUATION: FOR UNDERSTANDING THE PROB
Imagine this situation:

🍰 You have a cake (the array), and you want to cut it into k or fewer pieces so that the person who gets the largest piece still gets the smallest possible slice.
Like there r 4 ppl who came on my bday and i want cut the cake so that I have the biggest slice
and the other 4 can get smaller pieces which "look large enough" 
That is:
➡️ Split the cake (array) into up to k parts, and make sure the biggest piece is as small as possible.

💡 What You’re Doing with Binary Search:
You're trying to guess the answer by using binary search. You guess:

"Maybe the biggest slice will be mid grams. Can I cut the cake this way?"

If yes, you say:
✅ “This cut works. Let me see if I can do even better (smaller biggest piece).”

If no, you say:
❌ “Too small. Someone will get too big a piece. I need to allow bigger slices.”
*/