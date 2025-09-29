//OPTIMAL:
class Solution {
public:
    bool wordBreak(string s, vector<string>& dict) {
        unordered_set<string>st;

        int m=s.size();
        vector<bool>dp(m+1,false);
        dp[0]=true;

        int n=dict.size();
        for(int i=0;i<n;i++)
            st.insert(dict[i]); //using a set bcs search time in set is O(1)

        for(int i=1;i<=m;i++)
        { //i+j cos in recursion we r sending to chk a string of len i+j
            for(int j=0;j<i;j++)
            {
                string temp=s.substr(j,i-j);
                if(st.find(temp)!=st.end() && dp[j]==true){
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[m];
    }
};
/* NOTE: what i & j are traversing on:
If i = 4, then:

We are evaluating the prefix s[0..3] = "leet"

Inner loop:

j=0 → s[0..3] = "leet"

j=1 → s[1..3] = "eet"

j=2 → s[2..3] = "et"

j=3 → s[3..3] = "t"
*/

//BETTER:
class Solution {
public:
    bool solve(string s, unordered_set<string>& st, int i, vector<int>& dp)
    {
        int n=s.size();
        if(i>=n)    return true;
        if(dp[i]!=-1)   return dp[i];

        for(int j=1;i+j<=n;j++) //i+j cos in recursion we r sending to chk a string of len i+j
        {
            string temp=s.substr(i,j);
            if(st.find(temp)!=st.end() && solve(s,st,i+j,dp))
                return dp[i]=true;
        }
        return dp[i]=false;
    }
    bool wordBreak(string s, vector<string>& dict) {
        unordered_set<string>st;
        
        int n=dict.size();
        int m=s.size();
        vector<int>dp(m,-1);

        for(int i=0;i<n;i++)
            st.insert(dict[i]); //using a set bcs search time in set is O(1)
        return solve(s,st,0,dp);
    }
};

//BRUTE:
class Solution {
public:
    bool solve(string s, unordered_set<string>& st, int i)
    {
        int n=s.size();
        if(i>=n)    return true;

        for(int j=1;i+j<=n;j++) //i+j cos in recursion we r sending to chk a string of len i+j
        {
            string temp=s.substr(i,j);
            if(st.find(temp)!=st.end() && solve(s,st,i+j))
                return true;
        }
        return false;
    }
    bool wordBreak(string s, vector<string>& dict) {
        unordered_set<string>st;
        int n=dict.size();
        for(int i=0;i<n;i++)
            st.insert(dict[i]); //using a set bcs search time in set is O(1)
        return solve(s,st,0);
    }
};