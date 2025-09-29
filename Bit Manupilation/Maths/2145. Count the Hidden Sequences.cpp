class Solution {
public:
    int numberOfArrays(vector<int>& diff, int lower, int upper) {
        int n=diff.size();
        int curr=0;//arr[0]
        int minVal=0,maxVal=0;
        for(int i=0;i<n;i++)
        {
            curr=diff[i]+curr;
            minVal=min(minVal,curr);
            maxVal=max(maxVal,curr);
            //chk for invalid
            //if range is [a,b] then the no of values in it are= b-a+1
            //thats what we did here
            if((upper-maxVal)-(lower-minVal)+1<=0)
                return 0;
        }
        return (upper-maxVal)-(lower-minVal)+1;
    }
};