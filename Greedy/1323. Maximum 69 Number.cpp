class Solution {
public:
    int maximum69Number (int n) {
        string s=to_string(n);
        int m=s.size();
        for(int i=0;i<m;i++)
        {
            if(s[i]=='6'){
                s[i]='9';
                break;
            }
        }
        int k=stoi(s);
        return k;
    }
};