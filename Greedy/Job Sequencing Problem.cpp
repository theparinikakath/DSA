class Solution {
  public:
    struct data
    {
        int deadline,profit;
    };
    static bool custComp(const data &a,const data &b)
    {
        return a.profit>b.profit;
        //if true dont swap
    }
    vector<int> JobSequencing(vector<int> &id, vector<int> &deadline,
                              vector<int> &profit) {
                                  
        int count=0,pro=0;
        int n=deadline.size();
        vector<data> arr(n);
        for(int i=0;i<n;i++)
        {
            arr[i]={deadline[i],profit[i]};
        }
        sort(arr.begin(),arr.end(),custComp);//on the basis of max profit
        int days=-1;
        for(int i=0;i<n;i++)
            days=max(days,deadline[i]);
        vector<int> ans(days+1,-1);
        for(int i=0;i<n;i++)
        {
            for(int j=arr[i].deadline;j>0;j--)
            {
                if(ans[j]==-1)
                {
                    ans[j]=arr[i].profit;
                    pro+=arr[i].profit;
                    count++;
                    break;
                }
            }
        }
        return {count,pro};
    }
};