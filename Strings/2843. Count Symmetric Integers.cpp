class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count=0;
        for(int i=low;i<=high;i++)
        {
            string str=to_string(i);
            int n=str.length();
            if(n%2!=0)  continue;//if its odd then not symmetric
            int left=0,right=0;
            for(int i=0;i<n/2;i++)
                left+=str[i]-'0';
            for(int i=n/2;i<n;i++)
                right+=str[i]-'0';
            if(left==right)
                count++;
        }
        return count;
    }
};