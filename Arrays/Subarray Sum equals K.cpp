class Solution {
  public:
    int findSubArraySum(int k, vector<int> &arr) {
        // code here
        int n=arr.size();
        int count=0;
        unordered_map<int,int>mp;
        vector<int>prefixsum(n,0);//V IMP!!
        prefixsum[0]=arr[0];
        for(int i=1;i<n;i++)
        {
            prefixsum[i]=arr[i]+prefixsum[i-1];
        }
        for(int i=0;i<n;i++)
        {
            if(prefixsum[i]==k)
            {
                count++;
            }
            int val=prefixsum[i]-k;
            if(mp.find(val)!=mp.end())
            {
                count+=mp[val];
            }
            else{
                mp[val]=0;
            }
            mp[prefixsum[i]]++;
        }
        return count;
        //Brute
        // int n=nums.size();
        // int maxcount=0;
        // int count=0;
        // for(int start=0;start<n;start++)
        // {
        //     int sum=0;
        //     for(int end=start;end<n;end++)
        //     {
        //         sum=sum+nums[end];
        //         if(sum==k)
        //         {
        //             count++;
        //         }
        //     }
        // }
        // return count;
    }
};