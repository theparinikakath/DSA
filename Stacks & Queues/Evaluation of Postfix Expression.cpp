class Solution {
  public:
    int evaluate(vector<string>& arr) {
        // code here
        stack<int>st;
        int n=arr.size();
        int ans=0,a=0,b=0;
        for(int i=0;i<n;i++)
        {
            if(!(arr[i]=="*"||arr[i]=="+"||arr[i]=="-"||arr[i]=="/"))
                //if its a number
                st.push(stoi(arr[i]));
            else //if arr[i] is a sign
            {
                a=st.top();
                st.pop();
                b=st.top();
                st.pop();
                if(arr[i]=="+") ans=a+b;
                else if(arr[i]=="-") ans=b-a;
                else if(arr[i]=="*") ans=b*a;
                else    ans=b/a;
                st.push(ans);
            }
        }
        return st.top();
    }
};
//stoi - string to int
//atoi - char to int