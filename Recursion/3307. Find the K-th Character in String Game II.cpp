using ll=long long;
class Solution {
public:
    char kthCharacter(long long k, vector<int>& arr) 
    {
        int n=arr.size();

        if(k==1)    return 'a';

        ll currLength=1;//length of "a"
        ll index=0;
        int op=-1;//op - operation type

        for(int i=0;i<n;i++)
        {
            currLength*=2;
            if(currLength>=k)
            {
                op=arr[i];
                index=k-currLength/2;
                break;
            }
        }
        char ch=kthCharacter(index,arr); //index is the new k now 

        if(op==0)    return ch;
        
        if(ch=='z') return 'a';
        return ch+1;
    }
};