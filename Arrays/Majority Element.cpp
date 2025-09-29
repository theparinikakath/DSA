class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // your code here
        int n=arr.size();
        int k=n/2;
        if(n<1)
        {
            return -1;
        }
        if(n==1)
            return arr[n-1];
        int count=1;
        sort(arr.begin(),arr.end());
        for(int i=1;i<n;i++)
        {
            if(arr[i-1]==arr[i])
            {
                count++;
                if(count>k)
                {
                    return arr[i];
                }
            }
            else{
                count=1;
            }
        }
        return -1;
        
        // int n=arr.size();
        // int k=n/2;
        // if(n<1)
        // {
        //     return -1;
        // }
        // if(n==1)
        //     return arr[n-1];
        // unordered_map<int,int>mp;
        // for(int i=0;i<n;i++)
        // {
        //     if (mp.find(arr[i]) == mp.end()) 
        //     {
        //       mp.insert(make_pair(arr[i], 1));
        //     } 
        //     else 
        //     {
        //       mp[arr[i]]++;
        //     }
        // }
        // for(int i=0;i<n;i++)
        // {
        //     if(mp[arr[i]]>k)
        //     {
        //         return arr[i];
        //     }
        // }
        // return -1;
        
    }
};