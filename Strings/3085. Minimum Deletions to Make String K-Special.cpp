class Solution {
public:
    int minimumDeletions(string s, int k) 
    {
        int n=s.size();
        vector<int> freq(26,0);

        for(char ch:s)
            freq[ch-'a']++;//0 to 25-> a to z resp

        int ans=INT_MAX;
        for(int i=0;i<26;i++)
        {
            int del=0;
            for(int j=0;j<26;j++)
            {
                if(i==j)    continue;
                
                if(freq[j]<freq[i])
                    del+=freq[j];
                else if(abs(freq[j]-freq[i])>k)
                    del+=abs(freq[j]-freq[i]-k);
            }
            ans=min(ans,del);
        }
        return ans;
    }
};