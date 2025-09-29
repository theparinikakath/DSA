using ll=long long;
class Solution {
public:
    ll countValid(string& s)
    {
        ll c=0;
        int n=s.size();
        ll total=1LL*n*(n+1)/2;
        ll invalid=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]!='*')
                c++;
            else{
                invalid+=1LL*c*(c+1)/2;
                c=0;
            }
        }
        if(c>0) invalid+=1LL*c*(c+1)/2; //counting last invalid str

        return total-invalid;
    }
    int minTime(string s, vector<int>& arr, int k) {
        int n=arr.size();
        int ans=-1;
        int start=0,end=n-1;
        while(start<=end)
        {
            int mid=start+(end-start)/2;
            string t=s; //dont alter orig cos we might hv to find a lower ans
            for(int i=0;i<=mid;i++) 
                t[arr[i]]='*';

            ll time=countValid(t);
            if(time>=(ll)k)
            {
                ans=mid;
                end=mid-1;//find smaller
            }
            else    start=mid+1;
        }
        return ans;
    }
};
/*
The total number of substrings of a string of length n is n*(n+1)/2
*/