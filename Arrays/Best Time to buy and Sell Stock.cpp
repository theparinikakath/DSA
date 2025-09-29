class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        int maxprofit=0,minbuy=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(arr[i]>minbuy)
            {
                maxprofit=max(maxprofit,arr[i]-minbuy);
            }
            minbuy=min(minbuy,arr[i]);
        }
        return maxprofit;


        //works fine for some optimal cases but not all like 3, 5, 1, 6, 4 gives ->6-3=3
        // int mini=arr[0],maxi=0;
        // for(int i=0;i<n/2;i++)
        // {
        //     if(mini>arr[i])
        //     {
        //         mini=arr[i];
               
        //     }
        // }
        // for(int i=n/2;i<n;i++)
        // {
        //     if(maxi<arr[i])
        //     {
        //         maxi=arr[i];
        //     }

        // }
        // cout<<mini<<endl;
        // cout<<maxi<<endl;
        // if(mini<maxi)
        // {
        //     return maxi-mini;
        // }
        // else{
        //     return 0;
        // }
    }
};