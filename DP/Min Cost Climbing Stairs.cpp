class Solution {
  public:
    int minCostClimbingStairs(vector<int>& arr) {
        int n=arr.size();
        int prev=arr[1],prev2=arr[0];
        for(int i=2;i<n;i++)
        {
            int curr=arr[i]+min(prev,prev2);
            prev2=prev;
            prev=curr;
        }
        return min(prev,prev2);
    }
};