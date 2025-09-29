//Optimal -- takes O(n) time and constant space
class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here
        int n = arr.size();
        if (n <= 2) 
            return 0;
        int total = 0;
        int left=0,right=n-1;
        int leftMax=0,rightMax=0;
        while(left!=right)
        {
            if(arr[left]<=arr[right]){
                leftMax=max(arr[left],leftMax);
                total+=leftMax-arr[left];
                left++;
            }
            else{
                rightMax=max(arr[right],rightMax);
                total+=rightMax-arr[right];
                right--;
            }
        }
        return total;
    }
};

//BRUTE -- takes O(n) time and O(n) space
class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here
        int n = arr.size();
        if (n <= 2) 
            return 0;
        vector<int> prefix(n), suffix(n);
        prefix[0] = arr[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = max(prefix[i - 1], arr[i]);
        }
        suffix[n - 1] = arr[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = max(suffix[i + 1], arr[i]);
        }
        int total = 0;
        for (int i = 0; i < n; i++) {
            total += min(prefix[i], suffix[i]) - arr[i];
        }
        return total;
    }
};