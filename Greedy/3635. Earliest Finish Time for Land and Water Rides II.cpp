class Solution {
public:
    int earliestFinishTime(vector<int>& landdd, vector<int>& landd, vector<int>& waterrr, 
            vector<int>& waterr) 
    {
        int n=landdd.size();
        int m=waterrr.size();

        vector<pair<int,pair<int,int>>>land;
        vector<pair<int,pair<int,int>>>water;
        for(int i=0;i<n;i++)
            land.push_back({landdd[i]+landd[i],{landdd[i],landd[i]}});
        for(int i=0;i<m;i++)
            water.push_back({waterrr[i]+waterr[i],{waterrr[i],waterr[i]}});

        sort(land.begin(),land.end());
        sort(water.begin(),water.end());

        int ans=INT_MAX;
        for(int i=0;i<n;i++)
        {
            int total=water[0].first; //// finish time of the earliest water ride
            int start=land[i].second.first;
            int dur=land[i].second.second;
            if(start<=total)
                total+=dur; //directly jump to the water ride
            else
                total= start+dur; //wait for water ride to open 
            ans=min(total,ans);   
        }
        for(int i=0;i<m;i++)
        {
            int total=land[0].first; //// finish time of the earliest land ride
            int start=water[i].second.first;
            int dur=water[i].second.second;
            if(start<=total)
                total+=dur; //directly jump to the water ride
            else
                total= start+dur; //wait for land ride to open 
            ans=min(total,ans);   
        }
        return ans;
    }
};