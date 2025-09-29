//OPTIMAL: ❤️ ✍️
class Solution {
public:
    long long countInterestingSubarrays(vector<int>& arr, int mod, int k) {
        int n=arr.size();
        long long c=0;
        vector<int>cnt(n,0);
        if(arr[0]%mod==k)
            cnt[0]++;
        for(int i=1;i<n;i++)
        {
            if(arr[i]%mod==k)
                cnt[i]=cnt[i-1]+1;
            else
                cnt[i]=cnt[i-1];
        }
        map<int,int>mp;
        mp[0]=1;//empty subarray with no ele also hv sum=0
        for(int i=0;i<n;i++)
        {
            int rem=(cnt[i]-k+mod)%mod;
            c+=mp[rem];
            mp[cnt[i]%mod]++;
        }
        return c;
    }
};
/*
(cnt[j]-cnt[i])%mod=k
(prefix[j] - prefix[i] + mod) % mod is the same thing as (prefix[j] - prefix[i]) % mod. so
(cnt[j]-cnt[i]+mod)%mod=k%mod
cnt[j]%mod -cnt[i]%mod + mod%mod=k%mod
So, cnt[i]%mod=(cnt[j]-k+mod)%mod
this cnt[i]%mod is the rem above
Why add mod?--To ensure the result is always non-negative. 
*/

//BRUTE: TLE
class Solution {
public:
    long long countInterestingSubarrays(vector<int>& arr, int mod, int k) {
        int n=arr.size();
        long long c=0;
        for(int i=0;i<n;i++)
        {
            long long cnt=0;
            for(int j=i;j<n;j++)
            {
                if(arr[j]%mod==k)
                    cnt++;
                if(cnt%mod==k)
                    c++;
            }
        }
        return c;
    }
};