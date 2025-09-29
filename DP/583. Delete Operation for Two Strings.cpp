//CODE TAKE FROM LCS DP-25
//MOST OPTIMAL:
class Solution {
public:
    int minDistance(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<int>prev(m+1,0),cur(m+1,0);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s1[i-1]==s2[j-1])//match found
                {
                    cur[j]= 2 + prev[j-1];//add 2 here
                }
                else
                    cur[j]= 0+max(prev[j],cur[j-1]); 
            }
            prev=cur;
        }
        return n+m-prev[m];//subtract from both sizes as they aren't same
    }
};