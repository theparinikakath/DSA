int mod= (int)1e9+7;
using ll=long long;
class Solution {
public:
    vector<int> productQueries(int n, vector<vector<int>>& arr) 
    {
        vector<int> powers;
        for(int i=0;i<32;i++) //An int in C++ is 32 bits (so 0 to 31) 
        {
            if((n&(1<<i))!=0) //ith bit is 1
                powers.push_back((int)pow(2,i)); 
        }
        vector<int> ans;
        for(auto& query: arr)
        {
            int l=query[0];
            int r=query[1];
            ll pro=1;
            for(int i=l;i<=r;i++)
                pro=(pro*powers[i])%mod;
            ans.push_back(pro%mod);
        }
        return ans;
    }
};
 
