class Solution {
public:
    int findLHS(vector<int>& arr) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end());

        int maxi=0;
        int left=0,right=0;
        while(right<n)
        {
            while(arr[right]-arr[left]>1)
                left++;
            if(arr[right]-arr[left]==1)
                maxi=max(maxi,right-left+1);
            right++;
        }
        return maxi;
    }
};