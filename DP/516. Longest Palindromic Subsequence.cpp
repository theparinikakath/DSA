//REFER THE CODE FROM LONGEST COMMON SUBSEQUENCE(LCS) DP-25
//JUST REVERSE THE STRING AND TREAT IT AS ANOTHER STRING
//MOST OPTIMAL:
class Solution {
public:
    int longestPalindromeSubseq(string s1) {
        string s2=s1;
        reverse(s2.begin(),s2.end());
        int n=s1.size();
        int m=s2.size();
        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);
        
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    curr[j]= 1+prev[j-1];
                    ans=max(ans,curr[j]);
                }
                else
                    curr[j]= max(curr[j-1],prev[j]);//as its a subsequence not a substring
            }
            prev=curr;
        }
        return ans;
    }
};