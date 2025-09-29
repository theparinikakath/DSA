class Solution {
public:
    int longestNiceSubarray(vector<int>& arr) {
        int n=arr.size();
        int left=0,right=0;
        int window=INT_MIN; //max window size for now
        int currSum=0,xorSum=0;
        while(right<n)
        {
            currSum+=arr[right];
            xorSum^=arr[right];
            while(xorSum!=currSum){
                currSum=currSum-arr[left];
                xorSum^=arr[left];
                left++;
            }
            window=max(window,right-left+1);
            right++;
        }
        return window;
    }
};
Algorithm Breakdown:
Sliding Window Technique:

The window is maintained between left and right.
We expand right to include new elements and update:
currSum (regular sum of elements)
xorSum (bitwise XOR of elements)
Check for Validity:

If at any point xorSum != currSum, it means the subarray is not nice (because some bits are set twice).
We shrink the window from the left by removing arr[left] until xorSum == currSum again.
Update the Maximum Length:

Track the maximum valid window length.

// For a valid subarray for every ith bit only atmost one among them can be set
// To track the no of set bits for we are using num
// Now let num=1001011 and incase arr[end]=0001000 clearly the same ith bit is set in arr[end]
// And since num also has that bit set means exactly one number in the window has it 
// Remove until we find that and use xor to remove the impact of arr[start]