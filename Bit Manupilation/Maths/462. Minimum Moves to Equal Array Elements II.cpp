class Solution {
public:
    int minMoves2(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end()); 
        //find the median
        int median=0;
        if(n%2==0)
        {
            median=(arr[n/2-1]+arr[n/2])/2; //0 based index
        }
        else    median=arr[n/2];

        cout<<arr[n/2]<<","<<n/2<<endl;

        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=abs(arr[i]-median); //no of moves r always in +ve
        }
        return sum;
    }
};