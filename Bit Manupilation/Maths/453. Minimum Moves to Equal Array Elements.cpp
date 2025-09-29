class Solution {
public:
    int minMoves(vector<int>& arr) {
        int n=arr.size();
        //sort(arr.begin(),arr.end()); //skip sorting by looping manually
        int mini=arr[0];
        int sum=0;
        for(int i=0;i<n;i++)
        {
            if(mini>arr[i])
                mini=arr[i];
        }
        for(int i=0;i<n;i++)
        {
            sum+=arr[i]-mini;
        }
        return sum;
    }
};