//OPTIMAL:
using ll=long long;
class Solution {
public:
    void prevSmallerOrEqualElement(vector<int>& arr,vector<int>& pse)
    {
        int n=arr.size();
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && arr[i]<arr[st.top()])
                st.pop();
            if(!st.empty())
                pse.push_back(st.top());
            else
                pse.push_back(-1);
            st.push(i);
        }
    }
    void nextSmallerElement(vector<int>& arr,vector<int>& nse)
    {
        int n=arr.size();
        stack<int> st;
        for(int i=n-1;i>=0;i--)
        {
            while(!st.empty() && arr[i]<=arr[st.top()])
                st.pop();
            if(!st.empty())
                nse.push_back(st.top());
            else
                nse.push_back(n);
            st.push(i);
        }
        reverse(nse.begin(),nse.end());
    }
    int sumSubarrayMins(vector<int>& arr) 
    {
        int n=arr.size(); 
        ll mod=1e9+7;
        vector<int>nse;
        vector<int>pse;
        prevSmallerOrEqualElement(arr,pse);
        nextSmallerElement(arr,nse);
        ll sum=0;
        for(int i=0;i<n;i++)
        {
            ll left=i-pse[i];
            ll right=nse[i]-i;
            cout<<"left= "<<left<<" right= "<<right<<endl;
            sum=(sum+(1LL*arr[i]*left*right)%mod)%mod;
        }
        return (int)sum;
    }
};

//BRUTE:
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        int mod=1e9+7;
        int sum=0,mini=arr[0];
        for(int i=0;i<n;i++)
        {
            mini=arr[i];
            for(int j=i;j<n;j++)
            {
                mini=min(mini,arr[j]);
                sum=(sum+mini)%mod;
                // cout<<sum<<" , "<<mini<<" ,,";
            } 
        }
        return sum;
    }
};