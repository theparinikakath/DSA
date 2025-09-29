class Solution {
public:
    int longestOnes(vector<int>& arr, int k) {
        int maxCount=0;
        int n=arr.size();
        int i=0,j=0;
        while(j<n)
        {
            if(arr[j]==0)
                k--;
            while(k<0)
            {
                if(arr[i]==0)
                    k++;
                i++;
            }
            maxCount=max(maxCount,j-i+1);
            j++;
        }
        return maxCount;
    }
};