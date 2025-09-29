class Solution {
  public:
    int countPairs(vector<vector<int>> &arr, vector<vector<int>> &brr, int x) {
        int n=arr.size();
        int c=0;
        int r1=0,c1=0,r2=n-1,c2=n-1;
        while(r1<n && c1<n && r2>=0 && c2>=0)
        {
            int a=arr[r1][c1];
            int b=brr[r2][c2];
            if(a+b==x){
                c++;
                c1++;c2--;//chk for next ele pairs
            }
            else if(arr[r1][c1]+brr[r2][c2]<x)
                c1++;
            else    c2--;
            if(c1==n){
                r1++;
                c1=0;
            }
            if(c2<0)
            {
                c2=n-1;
                r2--;
            }
        }
        return c;
    }
};