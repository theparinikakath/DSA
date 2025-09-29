//OPTIMAL -- same as my idea but code readability is here :(
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int>prefix(n+1,0);
        for(auto shift:shifts)
        {
            int start=shift[0];
            int end=shift[1];
            int direction=shift[2];
            int val=0;
            if(direction==1)
                val=1; //forward = +1
            else
                val=-1; //backward=-1
            prefix[start]+=val;
            prefix[end+1]-=val;
        }
        //array now updates
        for(int i=1;i<=n;++i)
        {
            prefix[i]=prefix[i]+prefix[i-1];
        }
        //build new string
        string ans="";
        for(int i=0;i<n;++i)//can also use i++ but it gives 7ms runtime whereas ++i gives 4ms runtime -- both will give correct output
        {
            int shiftValue=prefix[i]%26;
            if(shiftValue<0)
                shiftValue+=26;
            char curr='a'+(s[i]-'a'+shiftValue)%26;
            ans+=curr;
        }
        return ans;
    }
};


//BETTER - MY IDEA--Time = O(n+m) space=O(n)
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int>prefix(n+1,0);
        for(auto shift:shifts)
        {
            int start=shift[0];
            int end=shift[1];
            int direction=shift[2];
            int val=0;
            if(direction==1)
                val=1; //forward = +1
            else
                val=-1; //backward=-1
            prefix[start]+=val;
            if(end+1<n)
                prefix[end+1]-=val;
        }
        int cumulativeShift=0;
        for(int i=0;i<n;++i)
        {
            cumulativeShift+=prefix[i];
            int shiftValue=((cumulativeShift%26)+26)%26; //normalizing to [0,25]
            s[i]='a'+(s[i]+shiftValue-'a')%26;

        }
        return s;
    }
};

//BRUTE -- TLE
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        //vector<char,int>mp;
        int n=s.size();
        for(auto shift:shifts)
        {
            int start=shift[0];
            int end=shift[1];
            int direction=shift[2];
            for(int i=start;i<=end;i++)
            {
                if(direction==1)
                {
                    //move forward
                    s[i]='a'+(s[i]-'a'+1)%26;
                }
                else
                {
                    //move backward
                    s[i]='a'+(s[i]-'a'-1+26)%26;
                }
            }
        }
        return s;
    }
};