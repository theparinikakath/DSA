class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& arr) {
        int count=0;
        int n=arr.size();
        for(int i=1;i<n-1;i++)
        {
            if(arr[i]!=arr[i-1] && arr[i]!=arr[i+1])
                count++;
        }
        if(arr[0]!=arr[n-1] && arr[0]!=arr[1])
            count++;
        if(arr[n-1]!=arr[n-2] && arr[n-1]!=arr[0])
            count++;
        return count;
    }
};