class Solution {
  public:
    void nearlySorted(vector<int>& arr, int k) 
    {
        int n=arr.size();
        priority_queue<int,vector<int>,greater<int>>pq;
        
        int i=0;
        while(i<=k){
            pq.push(arr[i]);
            i++;
        }
        
        int j=0;
        while(!pq.empty())
        {
            arr[j]=pq.top();
            pq.pop();
            j++;
            if(i<n){
                pq.push(arr[i]);
                i++;
            }
        }
    }
};