    bool customComparator(pair<int,int>&a,pair<int,int>&b)
    {
        //.first represents the value (val[i])
        //.second represents the weight (wt[i])
        double ans1=(double)a.first/(double)a.second;
        double ans2=(double)b.first/(double)b.second;
        //if return false then swap, if true no change
        return ans1>ans2; //sorts in descending order
    }
//DEFINE THE COMPARATOR FUNCTION OUTSIDE THE CLASS ALWAYS!!
class Solution {
  public:
    // Function to get the maximum total value in the knapsack.
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        // Your code here
        int n=val.size();
        vector<pair<int,int>>items;
        double ans=0.0;
        for(int i=0;i<n;i++)
            items.push_back(make_pair(val[i],wt[i]));
            
        sort(items.begin(),items.end(),customComparator);
        
        for(int i=0;i<n;i++)
        {
            if(items[i].second<=capacity)
            {
                capacity-=items[i].second;
                ans+=(double)items[i].first;
            }
            else{
                double leftOver=((double)items[i].first/(double)items[i].second)*capacity;
                ans+=leftOver;   
                break;
            }
        }
        return ans;
    }
};
