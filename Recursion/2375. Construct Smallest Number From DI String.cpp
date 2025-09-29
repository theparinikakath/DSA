//OPTIMAL - USING SEGMENT TRAVERSAL
class Solution {
public:
    string smallestNumber(string arr) {
        int n=arr.size();
        string ans="";
        stack<char>st;
        for(int i=1;i<=n+1;i++)
        {
            st.push('0'+i);
            if(arr[i-1]=='I' || i==n+1)
            {
                while(!st.empty())
                {
                    ans+=st.top();
                    st.pop();
                }
            }
        }
        return ans;
    }
};

//BETTER- USING RECURSION
class Solution {
public:
    string curr;
    void solve(string& arr,vector<int>&freq,int index,string ans)
    {
        int n=arr.size();
        if(ans.size()==n+1)
        {
            if(curr.empty()||ans<curr)
                curr=ans;//if ans is better than curr best
            return;
        }
        for(int i=1;i<=n+1;i++)
        {
            if(freq[i]) continue;
            if( ans.empty() || 
                (index>0 && arr[index-1]=='I' && (ans.back()-'0')<i) ||
                (index>0 && arr[index-1]=='D' && (ans.back()-'0')>i))
            {
                freq[i]=1;
                solve(arr,freq,index+1,ans+to_string(i));
                freq[i]=0;
            }
        }
    }

    string smallestNumber(string arr) {
        int n=arr.size();
        vector<int>freq(n+2,0);
        solve(arr,freq,0,"");
        return curr;
    }
};