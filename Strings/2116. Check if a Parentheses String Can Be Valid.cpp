//OPTIMAL
class Solution {
public:
    bool canBeValid(string arr, string locked) {
        int n=arr.size();
        if(n%2==1)
            return false;
        int balance=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]=='(' || locked[i]=='0')
                balance++;
            else
                balance--;
            if(balance<0)
                return false;    
        }
        balance=0;
        for(int i=n-1;i>=0;i--)
        {
            if(arr[i]==')' || locked[i]=='0')
                balance++;
            else    
                balance--;
            if(balance<0)
                return false;
        }
        return true;
    }
};

//BRUTE- USING STACKS