class Solution {
public:
    long long countGood(vector<int>& arr, int k) {
        int n = arr.size();
        long long c = 0, pairs = 0;
        int left = 0;
        unordered_map<int, int> mp;
        for(int right=0;right<n;right++)
        {
            mp[arr[right]]++;
            pairs+=mp[arr[right]]-1; //-1 because 2 ele form 1 pair n we r counting pairs not ele
            while(left<=right && pairs>=k)
            {
                c+=n-right;
                mp[arr[left]]--;
                pairs=pairs-mp[arr[left]];
                if(mp[arr[left]]==0)
                    mp.erase(arr[left]);
                left++;
            }
        }
        return c;
    }
};