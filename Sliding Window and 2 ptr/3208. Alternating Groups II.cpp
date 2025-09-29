class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& arr, int k) {
        int n=arr.size();
        int left=0,limit=n+k-1;//original right should have been =k-1 but we take for cyclic array
        int count=0;
        //consider cyclic array
        while(left<n)
        {
            int right=left+1;
            while(right<limit && arr[(right-1)%n]!=arr[right%n])
                right++;//inc the window size
            if(right-left>=k)//counting valid windows achieved so far
            {
                count+=(right-left+1)-k;
            } 
            left=right; //if while traversing loop is broken in the middle
        }
        return count;
    }
};