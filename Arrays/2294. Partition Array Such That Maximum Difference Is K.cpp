class Solution {
public:
    int partitionArray(vector<int>& arr, int k) 
    {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int c=0;
        int mini=arr[0];
        for(int i=1;i<n;i++)
        {
            int curr=arr[i];
            if(curr-mini<=k)    continue;
            else
            {
                c++;
                mini=arr[i];
            }
        }
        return c+1;
    }
};