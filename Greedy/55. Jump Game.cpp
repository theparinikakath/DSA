class Solution {
public:
    bool canJump(vector<int>& arr) {
        int n=arr.size();
        int maxIndex=0;
        for(int i=0;i<n;i++)
        {
            if(i>maxIndex)      return false;
            maxIndex=max(maxIndex,arr[i]+i);
            if(maxIndex>=n-1)    return true; //crossed the last index
        }
        return true; //we reach the last point as n is touched by the end of the loop
    }
};