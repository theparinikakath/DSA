class Solution {
    #define ll long long
public:
    bool canAssign(vector<int>&arr,ll&mid,int cars)
    {
        ll count=0;
        ll n=arr.size();
        for(ll i=0;i<n;i++)
        {
            count+=sqrt(mid/arr[i]);
        }
        if(count>=cars) return true;
        else    return false;
    }
    long long repairCars(vector<int>& arr, int cars) {
        ll n=arr.size();
        ll low=1;
        ll high=(ll)*min_element(arr.begin(),arr.end())*cars*cars;
        ll ans;
        while(low<=high)
        {
            ll mid=low+(high-low)/2;
            if(canAssign(arr,mid,cars))
            {
                ans=mid;
                high=mid-1;
            }
            else    low=mid+1;
        }
        return ans;
    }
};