//OPTIMAL:


//BRUTE: TLE
class Solution {
public:
    bool isPalindrome(string &s)
    {
        int left=0,right=s.size()-1;
        while(left<right)
        {
            if(s[left]!=s[right])
                return false;
            left++; right--;
        }
        return true;
    }
    int palindrome(int n,int k)
    {
        string s=to_string(n);
        sort(s.begin(),s.end());//sorting for next_perm fn
        do{
            if(s[0]=='0')   continue;
            int val=stoi(s);
            if(val%k==0 && isPalindrome(s))
                return true;
        }
        while(next_permutation(s.begin(),s.end()));
        return false;
    }
    
    long long countGoodIntegers(int n, int k) {
        int start=pow(10,(n-1));
        int end = pow(10, n);
        long long count=0;
        
        for(int i=start;i<end;i++)
        {
            if(palindrome(i,k))
                count++;
        }
        return count;
    }
};
/*int palindrome(int n,int k)
    {
        string s=to_string(n);
        if(s.size()%2!=0)   return -1;//only if no of digits r even - can be palindrome
        unordered_map<char,int>first,second;
        int mid = s.size() / 2;
        for(int i=0;i<mid;i++)
            first[s[i]]++;
        for(int i=mid;i<s.size();i++)
            second[s[i]]++;
        //if every char and its freq is equal return second reversed
        bool isPalindrome=true;
        for(auto& [key,freq]: first)
        {
            if(second[key]!=freq){
                isPalindrome=false;
                break;
            }
        }
        if(!isPalindrome)   return -1;
        
        string rev=s.substr(mid);
        reverse(rev.begin(),rev.end());
        return stoll(rev);
    }*/