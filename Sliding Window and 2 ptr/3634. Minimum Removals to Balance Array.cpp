using ll=long long;
class Solution {
public:
    int minRemoval(vector<int>& arr, int k) 
    {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        if(n==1)    return 0;

        int left=0,right=0;
        int ans=INT_MAX;
        while(right<n)
        {
            while(left<=right && (ll)arr[left]*k<(ll)arr[right])
                left++;
            int balanced=right-left+1;
            ans=min(ans,n-balanced);
            right++;
        }
        return ans;
    }
};