class Solution {
public:
    bool check(int a, int b, int c)
    {
        if(a+b>c && a+c>b && b+c>a)
            return true;
        return false;
    }
    int triangleNumber(vector<int>& arr) {
        int n=arr.size();
        if(n<3) return 0;

        sort(arr.begin(),arr.end());
        int count=0;
        for(int k=n-1;k>=2;k--)
        {
            int i=0,j=k-1;
            while(i<j)
            {
                int a=arr[i];
                int b=arr[j];
                int c=arr[k];
                if(check(a,b,c)){
                    count+=j-i;
                    j--;
                }
                else
                    i++;
            }
        }
        return count;
    }
};