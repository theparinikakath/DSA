class Solution {
public:
    int minDeletion(vector<int>& arr) {
        int n=arr.size();
        int del=0,i=0;
        while(i<n-1)
        {
            if(arr[i]==arr[i+1])
            {
                del++;
                i++;
            }
            else
                i+=2;
        }

        if((n-del)%2!=0)    del++;

        return del;
    }
};