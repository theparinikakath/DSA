class Solution {
public:
    string answerString(string arr, int num) {
        int n=arr.size();
        if(num==1)
            return arr;
        int len=n-(num-1);
        string ans;
        for(int i=0;i<n;i++)
        {
            int possibleLen=min(len,n-i);
            ans=max(ans,arr.substr(i,possibleLen));
        }
        return ans;
    }
};