//OPTIMAL:
class Solution {
public:
    int subarraysWithAtMostK(vector<int>& arr, int k)
    {
        int n=arr.size();
        int c=0,left=0,right=0;
        unordered_map<int,int>mp;
        while(right<n)
        {
            mp[arr[right]]++;
            while(mp.size()>k)
            {
                mp[arr[left]]--;
                if(mp[arr[left]]==0)
                    mp.erase(arr[left]);
                left++;
            }
            c+=right-left+1;//valid window when mp.size()<=k
            right++;
        }
        return c;
    }
    int subarraysWithAtMostKMinus1(vector<int>& arr,int k)
    {
        int n=arr.size();
        int c=0,left=0,right=0;
        unordered_map<int,int>mp;
        while(right<n)
        {
            mp[arr[right]]++;
            while(mp.size()>k)
            {
                mp[arr[left]]--;
                if(mp[arr[left]]==0)
                    mp.erase(arr[left]);
                left++;
            }
            c+=right-left+1;//valid window when mp.size()<=k-1
            right++;
        }
        return c;
    }
    int subarraysWithKDistinct(vector<int>& arr, int k) {
        int ans=subarraysWithAtMostK(arr,k)-subarraysWithAtMostKMinus1(arr,k-1);
        return ans;
    }
};

//BRUTE: TLE
class Solution {
public:
    int subarraysWithKDistinct(vector<int>& arr, int k) {
        int n=arr.size();
        int c=0;
        for(int i=0;i<n;i++)
        {
            unordered_map<int,int>mp;
            for(int j=i;j<n;j++)
            {
                mp[arr[j]]++;
                if(mp.size()==k)
                    c++;
            }
        }
        return c;
    }
};