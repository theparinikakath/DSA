using ll=long long;
class Solution {
public:
    int maxFrequency(vector<int>& arr, int k) 
    {
        int n=arr.size();
        sort(arr.begin(),arr.end());

        ll sum=0;
        int left=0, ans=0;
        for(int right=0;right<n;right++)
        {
            sum+=arr[right];
            int window=right-left+1;
            ll newCost=1LL * arr[right]*window;
            ll origCost=sum;
            if(newCost-origCost<=k)
                ans=max(ans,window);
            else
            {
                sum=sum-arr[left];
                left++;
            }
        }
        return ans;
    }
};