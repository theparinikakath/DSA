//BRUTE - Using O(2N) Space
class Solution {
  public:
    // Function to find equilibrium point in the array.
    int findEquilibrium(vector<int> &arr) {
        // code here
        int n=arr.size();
        vector<int>prefix(n,0);
        vector<int>suffix(n,0);
        //fill the sums from the front
        prefix[0]=arr[0];
        for(int i=1;i<n;i++)
        {
            prefix[i]=prefix[i-1]+arr[i];
        }
        //fill the sums from back
        suffix[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--)
        {
            suffix[i]=suffix[i+1]+arr[i];
        }
        //check for common index
        for(int i=0;i<n;i++)
        {
            if(prefix[i]==suffix[i])
                return i;
        }
        return -1;
    }
};