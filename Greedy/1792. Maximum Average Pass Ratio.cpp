int mod=(int)1e5;
class Solution {
public:
    auto division(int a, int b)
    {
        return (double)(a+1)/(b+1)-(double)a/b; //convert a to double first,then divide by b
    }
    double maxAverageRatio(vector<vector<int>>& arr, int extra) 
    {
        int n=arr.size();
        priority_queue<pair<double,pair<int,int>>,vector<pair<double,pair<int,int>>>,
            less<pair<double,pair<int,int>>>>pq;
        
        for(auto p:arr)
        {
            int a=p[0];
            int b=p[1];
            pq.push({division(a,b),{a,b}});
        }

        while(extra && !pq.empty())
        {
            auto lol=pq.top();
            double ratio=lol.first;
            int pass=lol.second.first;
            int total=lol.second.second;
            pq.pop();

            pass+=1;
            total+=1;
            extra--;

            pq.push({division(pass,total),{pass,total}});
        }
        double ans=0;
        while(!pq.empty())
        {
            auto lol=pq.top();
            double ratio=lol.first;
            int pass=lol.second.first;
            int total=lol.second.second;
            ans+=(double)pass/total;
            pq.pop();
        }
        return ans/n;
    }
};