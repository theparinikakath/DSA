//OPTIMAL
class Solution {

  public:
    int maxWater(vector<int> &arr) {
        // code here
        int n=arr.size();
        if (n <= 1) 
            return 0;
        int maxDist=INT_MIN;
        int left=0,right=n-1;
        while(left<right)
        {
            int sum=min(arr[left],arr[right])*(right-left);
            maxDist=max(maxDist,sum);
            if(arr[left]<arr[right])
                left++;
            else
                right--;
        }
        return maxDist;
    }
};

//BRUTE:
USE 2 FOR LOOPS ONE i to n-1 and inner for loop from j=i+1 to n-1
with same approach inside 
