class Solution {
public:
    int countLargestGroup(int n) {
        unordered_map<int,int>mp;
        int maxi=1;
        for(int i=1;i<=n;i++)
        {
            int sum=0;
            int temp=i;
            while(temp!=0)
            {
                sum+=temp%10;
                temp=temp/10;
            }
            mp[sum]++;
            if(mp[sum]>maxi)
                maxi=mp[sum];
        }
        int c=0;
        for(auto& i:mp)
        {
            if(i.second==maxi)
                c++;
        }
        return c;
    }
};