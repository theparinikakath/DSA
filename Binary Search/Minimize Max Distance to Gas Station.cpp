class Solution {
  public:
    double findSmallestMaxDist(vector<int> &arr, int k) 
    {
        int n=arr.size();
        //if(k>=n)    return -1.0;
        
        //max heap declaration-
        priority_queue<pair<double,int>,vector<pair<double,int>>,
            less<pair<double,int>>>pq; //storing {difference,index}
        
        vector<int>sections(n-1,0);
        
        for(int i=0;i<n-1;i++)
        {
            double diff=arr[i+1]-arr[i];
            pq.push({diff,i});
        }
        
        while(k>0)
        {
            auto lol=pq.top();
            int index=lol.second;
            pq.pop();
            
            sections[index]++;
            
            double inidiff=arr[index+1]-arr[index];
            double newDiff=inidiff/(double)(sections[index]+1); 
            //station position is exactly in the middle
            
            pq.push({newDiff,index});
            k--;
        }
        return round(pq.top().first*100)/100.0;
    }
};