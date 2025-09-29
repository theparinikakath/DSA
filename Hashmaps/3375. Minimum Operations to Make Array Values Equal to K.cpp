class Solution {
public:
    int minOperations(vector<int>& arr, int k) {
        int n=arr.size();
        unordered_set<int>s;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<k)    return -1;
            else if(arr[i]>k)   s.insert(arr[i]);
        }
        return s.size();
    }
};