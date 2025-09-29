//OPTIMAL: can use vector instead of map for space optimisation
class Solution {
public:
    int beautySum(string s) {
        int n=s.size();
        int sum=0;

        for(int i=0;i<n;i++)
        {
            unordered_map<char,int> mp;
            for(int j=i;j<n;j++)
            {
                mp[s[j]]++;
                int maxi=0,mini=INT_MAX;
                for(auto& ch: mp)
                {
                    maxi=max(maxi,ch.second);
                    mini=min(mini,ch.second);
                }
                if(mini==INT_MAX)   continue;
                if(maxi==0)         continue;
                sum+=(maxi-mini);
            }
        }
        return sum;
    }
};

//BRUTE: TLE
class Solution {
public:
    int beauty(string& str)
    {
        int n=str.size();
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++)
            mp[str[i]]++;
        
        int maxi=0,mini=INT_MAX;
        for(auto& ch: mp)
        {
            maxi=max(maxi,ch.second);
            mini=min(mini,ch.second);
        }
        if(mini==INT_MAX)   return 0;
        if(maxi==0)         return 0;
        return maxi-mini;
    }
    int beautySum(string s) {
        int n=s.size();
        int sum=0;
        for(int i=0;i<n;i++)
        {
            string temp;
            for(int j=i;j<n;j++)
            {
                temp+=s[j];
                sum+=beauty(temp);
            }
        }
        return sum;
    }
};