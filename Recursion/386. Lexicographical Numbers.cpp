class Solution {
public:
    void solve(int& i,vector<int>&ans,int n)
    {
        if(i>n)    return;
        ans.push_back(i);
        for(int k=0;k<=9;k++)
        {
            int next=i*10+k;
            if(next<=n)
                solve(next,ans,n);
            else    break; 
            //1, 10 is accepted but further 100>13 so no need to chk for 1000,10000...
        }
    }
    vector<int> lexicalOrder(int n) {
        vector<int> ans;
        for(int i=1;i<=9;i++)
        {
            if(i>n) break; //14>13 so no need to chk for 15,16..
            solve(i,ans,n);
        }
        return ans;
    }
};
/*
// n=50000 so depth of recursion tree is less than 5 so space:O(1)
Recursion tree -- (2nd loop based - why frm 1-9?)
1
├── 10
│   ├── 100 (skip if > n)
│   ├── 101 ...
├── 11
├── ...
├── 19
2
├── 20
├── ...
├── 29
3
├── 30
...
9

*/