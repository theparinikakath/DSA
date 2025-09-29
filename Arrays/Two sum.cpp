class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n = arr.size();
        map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            int index=arr[i];
            int temp=target-index;
            if(mp.find(temp)!=mp.end())
            {
                return {mp[temp],i};
            }
            mp[index]=i;
        }
        return {};
        // int j=0;
        // int temp=target-arr[i];
        //     while(temp<arr[++i])
        //     {
        //         if(temp==arr[j])
        //             return {i,j};
        //     }
        // }
        // return {};
    }
};