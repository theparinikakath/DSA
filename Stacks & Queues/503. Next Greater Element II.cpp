//OPTIMAL: time=O(4N) Space=O(2N)
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        stack<int> st;
        int n=arr.size();
        vector<int> nge(n,-1);
        for(int i=2*n-1;i>=0;i--)
        {
            while(!st.empty() && st.top()<=arr[i%n])
                st.pop();
            if(i<n)
            {
                if(st.empty())
                    nge[i]=-1;
                else if(st.top()>arr[i])
                    nge[i]=st.top();
            }
            st.push(arr[i%n]);
        }
        return nge;
    }
};

//BRUTE: Time: O(N^2) Space:O(N)
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        stack<int> st;
        int n=arr.size();
        vector<int> nge(n,-1);
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<=i+n-1;j++)
            {
                int index=j%n;
                if(arr[index]>arr[i])
                {
                    nge[i]=arr[index];
                    break;
                }
            }
        }
        return nge;
    }
};