using ll=long long;
class Solution {
public:
    bool check(ll i,ll j,ll n,ll m)
    {
        if(i<n && i>=0 && j<m && j>=0)
            return true;
        return false;
    }
    vector<int>right{1,0};
    vector<int>down{0,1};
    long long minCost(int n, int m, vector<vector<int>>& arr) 
    {
        priority_queue<pair<ll,pair<ll,ll>>,vector<pair<ll,pair<ll,ll>>>,
            greater<pair<ll,pair<ll,ll>>>>pq;
        vector<vector<ll>>visited(n,vector<ll>(m,LLONG_MAX));

        visited[0][0]=0;
        pq.push({1,{0,0}});

        while(!pq.empty())
            {
                auto lol=pq.top();
                ll cost=lol.first;
                ll row=lol.second.first;
                ll col=lol.second.second;
                pq.pop();

                for(ll a=0;a<2;a++)
                {//go either right or down
                    int x=row+right[a];
                    int y=col+down[a];
                    if(check(x,y,n,m))
                        {
                            ll temp=cost+(x+1)*(y+1);  //mandatory cost
                            if(x!=n-1 || y!=m-1)
                            { //if its not destination add waiting cost also
                                temp+=arr[x][y];
                            }
                            if(temp<visited[x][y])
                            {
                                visited[x][y]=temp;
                                pq.push({temp,{x,y}});
                            }
                        }
                }
            }
        return visited[n-1][m-1];
    }
};