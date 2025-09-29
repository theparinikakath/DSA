class Solution {
  public:
    vector<int> replaceWithRank(vector<int> &arr, int n) 
    {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<n;i++)
        {
            pq.push({arr[i],i});
        }
        int rank=1;
        int last=-1; //for storing same values (if there are any)
        while(!pq.empty())
        {
            auto lol=pq.top();
            int index=lol.second;
            
            if(last!=lol.first){
                last=lol.first;
                arr[index]=rank;
                rank++;
            }
            else    
                arr[index]=rank-1;
            pq.pop();
        }
        return arr;
    }
};
