class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        int profit=0,buy=arr[0];
        for(int i=1;i<n;i++)
        {
            int cost=arr[i]-buy;
            profit=max(profit,cost);//maximise selling
            buy=min(buy,arr[i]);//minimize buying
        }
        return profit;
    }
};