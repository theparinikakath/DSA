class Solution {
public:
    int earliestFinishTime(vector<int>& land, vector<int>& landd, vector<int>& water, 
        vector<int>& waterr) 
        {
        int n=land.size();
        int m=water.size();
        int mini=INT_MAX;
        for(int i=0;i<n;i++)
            {
                for(int j=0;j<m;j++)
                    {
                        //Case 1: land->water
                        int landStart=land[i];
                        int landEnd=land[i]+landd[i];
                        
                        int waterStart=max(water[j],landEnd);
                        int waterEnd=waterStart+waterr[j];
                        mini=min(mini,waterEnd);

                        //Case 2: water->land
                        waterStart=water[j];
                        waterEnd=water[j]+waterr[j];
                        
                        landStart=max(land[i],waterEnd);
                        landEnd=landStart+landd[i];
                        mini=min(mini,landEnd);
                    }
            }
        return mini;
    }
};