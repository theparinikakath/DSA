class Solution {
public:
    bool doesAliceWin(string s) {
        int n=s.size();
        int count=0; //no of vowels
        for(int i=0;i<n;i++)
        {
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                count++;
                break;
            }
        }
        //alice starts the game first always so
        if(count>0) return true;
        return false;
    }
};