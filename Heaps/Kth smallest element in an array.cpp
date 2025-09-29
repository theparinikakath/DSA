class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) 
    {
        priority_queue<int,vector<int>,greater<int>>pq;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            pq.push(arr[i]);
        }
        k--; //for 0 index
        while(k>0 && !pq.empty())
        {
            pq.pop();
            k--;
        }
        return pq.top();
    }
};