class Solution {
public:
    int uniqueXorTriplets(vector<int>& arr) {
        int n=arr.size();
        if(n<=2)
            return n;
        unordered_set<int>st,set;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
                st.insert(arr[i]^arr[j]);
        }
        for(int k=0;k<n;k++)
        {
            for(int i:st)
            {
                set.insert(arr[k] xor i);
            }
        }
        return set.size();
    }
};