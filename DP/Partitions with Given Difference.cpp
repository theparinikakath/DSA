//CODE TAKEN FROM DP-17 
//Count Subsets with Sum K (DP - 17)
//MOST OPTIMAL:
class Solution {
  public:
    int countPartitions(vector<int>& arr, int d) {
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++)    sum+=arr[i];
        int target=(sum-d)/2;
        if(sum-d<0 || (sum-d)%2!=0)//base cases where difference is always +ve
            return 0;               //& no fraction to be returned
        //copied from DP-17:--
        vector<int>prev(target+1,0);
        vector<int>curr(target+1,0);
        for(int i=0;i<n;i++)
        {
            curr[0]=1;//if target==0 then we shud include 0 times every element so there is exactly 1 way
        }
        if(arr[0] == 0) curr[0] = 2;  // {} and {0}
        else if(arr[0]<=target)  curr[arr[0]]=1;
        prev=curr;
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<=target;j++)
            {
                int notTake=prev[j];
                int take=0;
                if(arr[i]<=j)
                    take=prev[j-arr[i]];
                curr[j]=take+notTake;
            }
            prev=curr;
        }
        return prev[target];
    }
};