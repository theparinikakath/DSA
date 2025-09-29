//OPTIMAL - USING PRIORITY QUEUE
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        priority_queue<pair<int,pair<int,int>>>v;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            int x=arr[i][0];
            int y=arr[i][1];
            int d=x*x + y*y;
            v.push({d,{x,y}});
            if(v.size()>k)
                v.pop();
        }
        vector<vector<int>>ans;
        while(!v.empty())
        {
            ans.push_back({v.top().second.first,v.top().second.second});
            v.pop();
        }
        return ans;
    }
};

//BRUTE: USING 3D VECTOR:
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        vector<pair<int,pair<int,int>>>v;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            int x=arr[i][0];
            int y=arr[i][1];
            int d=x*x + y*y;
            v.push_back({d,{x,y}});
        }
        sort(v.begin(),v.end());
        vector<vector<int>> ans;
        for(int i=0;i<k;i++)
        {
            ans.push_back({v[i].second.first,v[i].second.second});
        }
        return ans;
    }
};