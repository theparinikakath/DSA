//TIME: hypothetically 100000 * N but will never reach 100000
//SPACE: extra dist arr

const int mod= 100000;
class Solution {
  public:
    int minimumMultiplications(vector<int>& arr, int start, int end) 
    {
        if(start==end)  return 0;
        
        queue<pair<int,int>>q;
        q.push({start,0});
        
        vector<int> dist(100000, 1e9);
        dist[start]=0;
        while(!q.empty())
        {
            auto lol=q.front();
            int node=lol.first;
            int steps=lol.second;
            q.pop();
            
            for(auto ch: arr)
            {
                int num = (node*ch)%mod;
                if(steps+1<dist[num]){
                    dist[num]=steps+1;
                    if(num==end)    return steps+1;
                    q.push({num,steps+1});
                }
            }
        }
        return -1;
    }
};
//because of modulo + cycles, 
//it behaves more like a graph search than a linear DP