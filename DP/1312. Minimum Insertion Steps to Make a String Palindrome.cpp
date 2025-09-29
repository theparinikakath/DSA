//SAME AS Longest Palindromic Subsequence (DP-28)
//ONLY CHANGE IS: If we know the longest palindromic sub-sequence is x
//and the length of the string is n then, 
//what is the answer to this problem? 
//It is n - x as we need n - x insertions 
//to make the remaining characters also palindrome.

//MOST OPTIMAL
class Solution {
public:
    int minInsertions(string s1) {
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
                else{
                    curr[j]= max(curr[j-1],prev[j]);//as its a subsequence not a substring
                }
            }
            prev=curr;
        }
        int count=n-ans;
        return count;
    }
};