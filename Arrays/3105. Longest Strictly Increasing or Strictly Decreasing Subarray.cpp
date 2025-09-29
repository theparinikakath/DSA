class Solution {
public:
    int longestMonotonicSubarray(vector<int>& arr) {
        int incCount=1,decCount=1;
        int maxi=1;
        int n=arr.size();
        for(int i=1;i<n;i++)
        {
            if(arr[i]>arr[i-1]){
                incCount++;
                decCount=1;//reset is really imp!!
            }
            else if(arr[i]<arr[i-1]){
                decCount++;
                incCount=1;
            }
            else{
                incCount=1;
                decCount=1;
            }
            maxi=max(maxi,max(incCount,decCount));
        }
        return maxi;
    }
};