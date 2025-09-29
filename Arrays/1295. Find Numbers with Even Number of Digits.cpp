class Solution {
public:
    int findNumbers(vector<int>& arr) {
        int n=arr.size();
        int c=0;
        for(int i=0;i<n;i++)
        {
            int num=arr[i];
            int k=0;
            while(num!=0){
                num=num/10;
                k++;
            }
            if(k%2==0)
                c++;
        }
        return c;
    }
};