class Solution {
public:
    long long gcd(long long a, long long b)
    {
        if(b==0)    return a;
        return gcd(b,a%b);
    }
    vector<int> replaceNonCoprimes(vector<int>& arr) 
    {
        int n=arr.size();
        vector<long long> ans;
        for(int num: arr)
        {
            while(!ans.empty())
            {
                long long a=ans.back();
                long long b=num;
                long long gc=gcd(a,b);

                if(gc==1) break;

                ans.pop_back();

                num = (a/gc) * b*1LL; //lcm
            }
            ans.push_back(num);
        }
        return vector<int>(ans.begin(),ans.end());
    }
};