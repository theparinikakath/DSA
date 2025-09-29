//OPTIMAL:
class Solution {
  public:
    int countSubstring(string &arr) {
        int n=arr.size();
        int c=0;
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
            mp[arr[i]]++;
        for(auto& m:mp)
        {
            int f=m.second;
            c+=f*(f+1)/2;
        }
        return c;
    }
};
/*
For each character m, if it appears f times, 
the number of substrings that start and end with m is:
Count= f*(f+1)/2
count=f+1 fails in cases like arr="aaa" where there r 6 substrings
but we count only 4
*/

//BRUTE: O(n2)
class Solution {
  public:
    int countSubstring(string &arr) {
        int n = arr.size(), c = 0;
        for (int i = 0; i < n; i++) 
        {
            for (int j = i; j < n; j++) 
            {
                if (arr[i] == arr[j]) 
                    c++;
            }
        }
        return c;
    }
};