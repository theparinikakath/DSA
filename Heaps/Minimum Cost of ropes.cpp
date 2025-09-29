class Solution {
  public:
    int minCost(vector<int>& arr) {
        int n=arr.size();
        if(n<=1)    return 0;
        
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int i=0;i<n;i++)
            pq.push(arr[i]);
            
        int cost=0;
        while(pq.size()>1)
        {
            int one=pq.top();
            pq.pop();
            int two=pq.top();
            pq.pop();
            cost+=one+two;
            pq.push(one+two);
        }
        return cost;
    }
};