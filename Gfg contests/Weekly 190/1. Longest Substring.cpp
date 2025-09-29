//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends

class Solution {
  public:
    string findSubstring(string s) {
        // code here
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[s[i]]++;
        }
        //traversing through hashmap
        string ends="",mid="";
        for(char i='a';i<='z';i++)
        {
            if(mp[i]>0)
            {
                int count=mp[i];
                if(count%2==0)
                {
                    ends+=string(count/2,i); //i=character at i
                }
                else{
                    ends+=string(count/2,i);
                    if(mid.empty())
                        mid+=i;
                }
            }
        }
        string rev_ends=ends;
        reverse(rev_ends.begin(),rev_ends.end());
        string final=ends+mid+rev_ends;
        return final;
    }
};


//{ Driver Code Starts.

int main() {
    int t;
    scanf("%d ", &t);
    while (t--) {

        string s;
        getline(cin, s);

        Solution obj;
        string res = obj.findSubstring(s);

        cout << res << "\n";
    }
}

// } Driver Code Ends