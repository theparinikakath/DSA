class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) 
        {
            while (left < right && !isalnum(s[left])) //isalnum- is alphanumeric or not
                left++;
            while (left < right && !isalnum(s[right])) 
                right--;
            if (tolower(s[left]) != tolower(s[right])) 
                return false;
            left++;
            right--;
        }
        return true;
    }
    void substrings(int index,string s,vector<vector<string>>&ans,vector<string>&res)
    {
        if(index==s.size())
        {
            ans.push_back(res);
            return;
        }
        //2 cases: take-is palindrome or not take-is not palindrome
        for(int i=index;i<s.size();i++)
        {
            string substr=s.substr(index,i-index+1);
            if(isPalindrome(substr)){
                res.push_back(substr);
                substrings(i+1,s,ans,res);
                res.pop_back();
            }
            //else{
                //substrings(index+1,s,ans,res);
            //}
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>res;
        int index=0;
        substrings(index,s,ans,res);
        return ans;
    }
};