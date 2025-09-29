class Solution {
public:
    void backtrack(vector<string>&result,string current,int open,int close,int n)
    {
        if(current.size()==2*n) //because the string must contain exactly n no of opening and closing brackets
        {
            result.push_back(current);
            return;
        }
        if(open<n)
        {
            //add opening bracket
            backtrack(result,current+"(",open+1,close,n);
        }
        if(close<open)
        {
            //add closing bracket
            backtrack(result,current+")",open,close+1,n);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>result;
        backtrack(result,"",0,0,n);
        return result;
    }
};